# NPC Icarus 四值仿真实践报告

## 1. 学习目标

本次实践的目标是：**在不依赖 ysyxSoC 作为仿真顶层的情况下，使用 Icarus Verilog 单独运行 NPC，并借助四值仿真观察未初始化状态对程序运行的影响**。

本报告面向正在学习 NPC 的读者，重点解释实现思路、代码之间的关系和实际验证结果。它记录的是当前项目的一次实践，不等于对所有复位场景和所有程序的完整证明。

### 1.1 什么是四值仿真？

Verilog 信号的每一位可以是：

| 值 | 含义 |
| --- | --- |
| `0` | 确定的逻辑 0 |
| `1` | 确定的逻辑 1 |
| `X` | 不确定或未知 |
| `Z` | 高阻态 |

没有复位、也没有被写入已知值的触发器，在 Icarus 仿真中可能显示为 `X`。四值仿真让我们观察 X 是否传播到有效地址、控制信号或程序结果。

**不是所有 X 都代表错误。**例如数据通路上的值只有在 `valid=1` 时才被使用，那么 `valid=0` 期间数据是 X 不一定有害。RISC-V 的普通通用寄存器复位初值也不一定需要硬件清零；软件不能依赖未经初始化的有效值。真正需要检查的是：未确定的状态是否影响了复位后的正确行为。

### 1.2 冷启动与热启动

- **冷启动**：电路上电并复位；未复位状态可能未知。
- **热启动**：电路仍处于上电状态时再次复位；未复位的寄存器或存储器可能保留旧值。

本轮实际测试主要是一次冷启动仿真，**没有完成专门的热复位回归**。

## 2. 本次仿真环境的结构

```text
Icarus：

iverilog_top（Verilog testbench）
├── 产生 clock、reset
├── $pmem_init：加载程序
├── 根据 IFU/LSU 请求调用 VPI
├── 检测 ebreak 和 a0
└── NPC（设计顶层 / DUT）
        │
        └── IFU、IDU、EXU、LSU、WBU、寄存器堆

VPI：
$pmem_init  → VPI 回调 → pmem_load_bin()
$pmem_read  → VPI 回调 → pmem_read()
$pmem_write → VPI 回调 → pmem_write()
                              ↓
                         C 模拟内存
```

- `vsrc/NPC.v` 是要测试的处理器设计顶层。
- `iverilog_test/iverilog_npc.v` 定义了仿真顶层 `iverilog_top`；它负责驱动 NPC，因此 Icarus 编译时使用 `-s iverilog_top`。
- `vsrc/top.v` 没有用于本次 Icarus 仿真。
- 现有 Verilator SoC 路径仍由项目原 Makefile、`csrc/main.cpp` 和 SoC 仿真顶层驱动；Icarus 的 VPI 内存不等于 SoC 的真实外设。

## 3. 为两种仿真方式适配 RTL

### 3.1 为什么需要条件编译？

`vsrc/NPC.v` 中原有仿真代码使用 DPI-C 调用 `is_ebreak_dpi`，通知现有 Verilator C++ 程序结束。Icarus 无法按现有方式编译这段 DPI-C，因此使用条件编译隐藏整个 DPI 声明和调用块：

```verilog
`ifndef SYNTHESIS
`ifndef __ICARUS__
    // DPI 声明和调用
`endif
`endif
```

- 综合流程定义 `SYNTHESIS` 时跳过这段仿真代码。
- Icarus 自动定义 `__ICARUS__`，所以跳过这段 DPI 代码。
- 当前 Verilator 仿真配置不定义 `__ICARUS__`，因此保留原 DPI 代码。

**声明和调用都要放入保护范围。**这并没有删除 NPC 的 ebreak 译码；Icarus testbench 通过 NPC 的 `is_ebreak` 输出检测结束。

### 3.2 为什么增加 `RESET_PC`？

原有 SoC 仿真启动地址为 `0x30000000`；`minirv-npc` AM 镜像链接到 `0x80000000`，VPI RAM 也从 `0x80000000` 映射。

因此给 NPC 和 IFU 增加 `RESET_PC` 参数，默认值保持 `0x30000000`，由 NPC 传给 IFU。Icarus testbench 实例化 NPC 时指定：

```verilog
NPC #(
    .RESET_PC(32'h8000_0000)
) u_npc (...);
```

IFU 同步复位时使用：

```verilog
if (rst)
    pc_reg <= RESET_PC;
```

这样不指定参数的现有路径仍使用原默认地址。参数列表的先后顺序会影响使用位置参数实例化的代码；修改时应检查所有实例，而不只看命名参数。

## 4. testbench 如何驱动 NPC？

### 4.1 程序加载、时钟与复位

`iverilog_npc.v` 使用 `+image=路径` 获取镜像路径，调用：

```verilog
$pmem_init(image_path, load_ok);
```

加载成功后，testbench 保持复位，并产生时钟：

```verilog
always #5 clock = ~clock;
```

NPC 的 PC、状态机等使用同步复位，因此复位必须保持到至少一个有效时钟上升沿之后。本次 testbench 在时间 20 ns 释放复位，而上升沿发生在 5 ns 和 15 ns。

### 4.2 请求与响应

取指大致过程：

```text
NPC 发出 ifu_reqValid 和 ifu_addr
        ↓
testbench 在上升沿调用 $pmem_read
        ↓
用非阻塞赋值更新 ifu_rdata 和 ifu_respValid
        ↓
NPC 在后续上升沿观察有效响应并处理指令
```

数据访存类似：

```text
lsu_reqValid=1 且 lsu_wen=1 → $pmem_write
lsu_reqValid=1 且 lsu_wen=0 → $pmem_read
```

写请求还包含字节掩码 `lsu_wmask`。testbench 检查请求有效信号及写使能中的 X/Z。

**时序重点：**`$pmem_read` 把读取结果写入临时变量；再通过 `<=` 更新响应寄存器。非阻塞赋值在当前时刻后续的更新阶段生效，而不是让 NPC 在同一上升沿立即看到新数据。

### 4.3 结束与超时

检测到 `is_ebreak` 后，testbench 通过调试口读取 x10（a0）：

- `a0 === 0`：`HIT GOOD TRAP`；
- 非 0，或包含 X/Z：`$fatal`，显示 BAD TRAP。

测试环境也有周期上限。运行较大程序时，周期上限和实际机器的墙钟超时是两件不同的事。

## 5. VPI 回调与内存函数

### 5.1 分层职责

```text
Verilog 系统任务
      ↓
VPI 回调：获取参数、检查四值、写回输出
      ↓
C 内存函数：加载、读写 RAM 或处理 MMIO
```

`csrc/pmem_read.c` 当前把这些内容放在同一个 C 文件；不使用 `pmem.h` 也可以。

### 5.2 获取参数

例如：

```verilog
$pmem_write(addr, data, mask);
```

回调使用 `vpi_handle(vpiSysTfCall, NULL)` 获取当前调用，再用 `vpi_iterate(vpiArgument, call)` 和 `vpi_scan` 依次取得参数句柄。句柄不是参数值；通过 `vpi_get_value` 才能读到值。

`$pmem_read(addr, data)` 是系统任务，读取结果通过 `vpi_put_value` 写给第二个 Verilog 参数，而不是通过回调的 `return 0` 返回。

### 5.3 加载镜像

`$pmem_init(image_path, load_ok)` 的回调：

1. 使用 `vpiStringVal` 读取路径；
2. 调用 `pmem_load_bin(path)`；
3. 使用 `vpi_put_value` 把成功或失败写回 `load_ok`。

`pmem_load_bin` 把文件内容读到 `pmem[0]` 起始位置，对应 NPC 地址 `0x80000000`。加载在仿真启动后的时间 0 进行，并在释放复位之前完成。

## 6. 为什么需要处理写入 X？

### 6.1 曾经的报错

第一次运行 microbench 时出现：

```text
[VPI] ERROR: write data contains X or Z
```

追踪显示，在一次运行中：

```text
指令：sw s1,64(sp)
写数据：xxxxxxxx
写掩码：1111
```

`s1` 尚未被赋确定值，所以是 X；函数入口将它保存到栈上。此次请求有效、四个字节都被选中，并非无效写数据。

原 VPI 回调的策略是：写数据出现任何 X/Z 就停止仿真。这个策略能发现 X，但可能在程序只是保存并恢复未知寄存器时提前中断。

### 6.2 为什么不能直接忽略 X？

普通 C `uint8_t` 只能保存 0/1。若直接把 X 变成普通整数保存，读回来可能变成确定值，从而丢失未知信息。将 X 二值化可作为明确标注的诊断实验，但不能当作完整的 X 经内存传播验证。

讲义**没有强制要求四值内存**。本项目增加四值内存是为了让 X 能经 RAM 继续传播，是一种增强验证方案，而不是唯一实现。

## 7. 当前四值 RAM 的原理

### 7.1 `aval` 和 `bval`

VPI 的 `s_vpi_vecval` 使用 `aval`、`bval` 两部分共同表示 Verilog 的四值：

| aval 位 | bval 位 | Verilog 值 |
| ---: | ---: | --- |
| 0 | 0 | 0 |
| 1 | 0 | 1 |
| 1 | 1 | X |
| 0 | 1 | Z |

`vpiVectorVal` 的 `value.vector` 是指向 `s_vpi_vecval` 数据的指针。对于 32 位信号，`vector[0].aval` 和 `vector[0].bval` 对应同一组低 32 位。读取 `vpi_get_value` 的结果后应及时复制所需值，不应长期保留仿真器提供的指针。

### 7.2 两个数组

当前代码：

```c
static uint8_t pmem[PMEM_SIZE];
static uint8_t pmem_bval[PMEM_SIZE];
```

- `pmem[i]`：对应字节的 `aval`；
- `pmem_bval[i]`：对应字节的 `bval`。

一次 RAM 写入时，VPI 回调先读取 `aval`、`bval` 和掩码；根据掩码将有效字节的 `bval` 写到 `pmem_bval[]`，然后调用原有 `pmem_write()` 写入 `aval`。

读取时，调用原有 `pmem_read()` 得到 `aval`，再从 `pmem_bval[]` 取出对应的四个字节组合成 `bval`，通过 `vpi_put_value` 返回。于是：

```text
写入 X → RAM 记录 X → 读取时仍得到 X
```

对字节写，只有掩码选中的字节更新，其他字节的 `aval` 和 `bval` 保持原样。

### 7.3 为什么加载程序时清零 bval？

`.bin` 中的每一位都是已知二进制位，加载后对已加载的 `nread` 个字节执行：

```c
memset(pmem_bval, 0, nread);
```

因此加载的程序数据是确定的 0/1。两个 C 静态数组在进程启动时也默认清零，所以当前未加载 RAM 的初始状态是**已知 0**，并不是对真实未初始化 RAM 的完整建模。

### 7.4 当前策略和局限

- RAM 数据可以包含 X/Z，按掩码保存和读回。
- 地址和写掩码含 X/Z 仍会报错，因为无法确定要访问或修改的位置。
- 当前简化 MMIO 对被访问的写字节含 X/Z 会报错。
- `pmem_bval[]` 额外占用最多 128 MiB 的数组空间。
- 当前 `pmem_write()` 普通 C 函数只写 `pmem[]`；`pmem_bval[]` 由 VPI 写回调更新。如果以后其他 C 代码绕过 VPI 直接写内存，必须同步维护四值信息。
- 发生 VPI 错误时当前使用 `vpi_control(vpiFinish, 1)`；实际测试中 `vvp` 有时仍以状态 0 退出，因此不要只依据退出码判断通过，还要检查错误输出和 GOOD TRAP。

## 8. 独立 NPC 仿真的最小 UART 模型

新的 AM 镜像会配置 UART 并读取状态。Icarus 测试中没有实例化 ysyxSoC UART，所以在 `csrc/pmem_read.c` 中提供了简单模型：

- `0x10000003`：保存 LCR，判断 DLAB；
- `0x10000000`：DLAB 关闭时输出发送字符；DLAB 开启时不把分频配置误打印为字符；
- `0x10000005`：返回发送就绪位 `0x20`。

LSU 根据地址低两位选择 32 位返回数据的字节通道，所以读 `0x10000005` 时模型返回 `0x00002000`，LSU 选取第 1 号字节后得到 `0x20`。

这个模型仅支持当前程序所需的最小行为，不是完整 UART16550。修改的是 Icarus 的 C 仿真模型，不是 ysyxSoC UART RTL；尚未运行完整 SoC 回归来重新证明原路径。

## 9. 本轮实际测试结果

### 9.1 基础检查

- Icarus 编译 NPC RTL：通过。
- Verilator lint：无 error，仍有 3 条已知 `UNUSEDSIGNAL` 警告（本次检查时）。这不是完整 SoC 仿真回归。
- 复位与首次取指：PC 和取指地址为 `0x80000000`，请求有效。
- VPI：二进制加载、两个字读取、掩码写入、错误路径、X 地址检查均做过独立测试。
- 四值 RAM：X/Z 写入读回、按字节覆盖后未覆盖部分保持四值，独立测试通过。
- 最小 UART：DLAB、字节通道与输出字符的独立测试通过。

### 9.2 microbench

当前源码对应的正式 VPI 模型，搭配临时镜像副本（mainargs 设为 `test`）运行结果：

```text
[qsort] ... Passed.
[queen] ... Passed.
[bf] ... Passed.
[fib] ... Passed.
[sieve] ... Passed.
[15pz] ... Passed.
[dinic] ... Passed.
[lzip] ... Passed.
[ssort] ... Passed.
[md5] ... Passed.
MicroBench PASS
[TB] HIT GOOD TRAP
```

总周期为 21,961,840。仅代表 `test` 配置和本次冷启动场景，不是所有程序和所有热复位情况的证明。

### 9.3 已有 CPU 测试镜像

| 测试 | 结果 |
| --- | --- |
| dummy、add、sum | GOOD TRAP |
| load-store、if-else、fib | GOOD TRAP |
| bit、shift、string | GOOD TRAP |
| wrong | 按预期 BAD TRAP（a0=1），作为失败对照 |

这些是已有的旧 `minirv-npc` 构建镜像，并非本轮全部重新编译。`minirv` 工具链可能把操作展开为其他指令，因此测试通过不等于证明 NPC 原生支持所有相应指令或非对齐行为。

### 9.4 手写小程序

- `sw` / `lw`：观察到读回 `0x12345678`；
- `sb` / `lbu`：观察到读回 `0x5a`；
- 读取 `mvendorid`：观察到 `0x79737978`；
- 写 x0 后读取：观察到 0，GOOD TRAP。

前三个小程序故意把非零结果放进 a0，故当前 testbench 按约定报 BAD TRAP；结论是**读回值与预期一致**，不是程序按正常退出约定通过。

## 10. 如何自己重新编译和运行

### 10.1 编译 VPI 和 RTL

```bash
cd ~/ysyx-workbench/NPC/iverilog_test
iverilog-vpi ../csrc/pmem_read.c
iverilog -g2012 -s iverilog_top -o npc_test.vvp \
  iverilog_npc.v ../vsrc/NPC.v ../vsrc/IFU.v ../vsrc/IDU.v \
  ../vsrc/EXU.v ../vsrc/LSU.v ../vsrc/WBU.v ../vsrc/regfile.v
```

这些命令会在当前目录创建或更新编译产物，执行前应确认同名文件可被覆盖。

### 10.2 运行已有 CPU 镜像

```bash
vvp -M. -m pmem_read npc_test.vvp \
  +image="$HOME/ysyx-workbench/am-kernels/tests/cpu-tests/build/dummy-minirv-npc.bin"
```

- `-M.`：从当前目录查找 VPI 模块；
- `-m pmem_read`：加载 `pmem_read.vpi`；
- `+image=...`：传入程序路径。

注意 `+image=~/...` 中的 `~` 通常不会被 shell 展开；使用 `$HOME` 或绝对路径。

### 10.3 microbench 的 mainargs

直接使用 `make ARCH=minirv-npc image` 生成的镜像，可能仍包含 mainargs 占位字符串；microbench 会提示 `Invalid mainargs`。项目中的 AM 平台提供 `insert-arg` 目标，能够把 `mainargs` 写入镜像。例如在 microbench 目录使用 `make ARCH=minirv-npc mainargs=test insert-arg` 的思路生成 test 参数镜像。

**注意：该目标会修改构建目录中的 `.bin`，构建也可能更新共享 AM 库产物。**本轮通过的运行使用了临时副本来设置 `test`，没有覆盖原始镜像；不要把一条尚未在当前环境实际验证的构建命令当成测试通过的证据。

## 11. 检查时应当注意

1. 看输出而不仅看退出码：当前部分 VPI 错误可能以退出码 0 结束。
2. 更改 `pmem_read.c` 后重新运行 `iverilog-vpi`；更改 RTL/testbench 后重新运行 `iverilog`；只换 `.bin` 通常只需重新运行 `vvp`。
3. X 出现在无效数据上不一定有害；有效地址、写掩码或控制信号中的 X 值需要重点追踪。
4. microbench 通过不能代替热复位、不同程序和更全面的验证。
5. 若考虑修改 RTL，应先用 PC、指令、波形和状态定位原因，再区分 RTL 问题与仿真环境问题。

## 12. 总结

本轮实现了 Icarus 对 NPC 的独立仿真、VPI 程序加载和访存、最小 UART 环境以及可保留 X/Z 的 RAM。针对一次有效 `sw` 将未知的 `s1` 保存到栈，仿真模型不再一律停止，也不会把 X 偷偷当 0；在当前 `test` 配置下 microbench 最终通过。这个结果支持“本次运行中的部分未知状态没有阻止程序成功”，但不证明所有复位和程序场景都正确。
