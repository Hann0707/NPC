# VPI 学习笔记：从原理到 NPC 访存

> 本笔记面向初学者，以 Icarus Verilog 为例。先理解 VPI 如何连接 Verilog 和 C，再将相同思路用于 NPC 内存仿真。

## 1. 先建立整体认识

### 1.1 为什么需要 VPI？

仿真 NPC 时，CPU 会发出地址、写数据、写掩码等信号。外部仿真环境需要模拟存储器，响应这些访问。

存储器模型可以用 Verilog 写，也可以用 C 写。若想在 Icarus Verilog 中让 Verilog 与 C 代码通信，可以使用 VPI（Verilog Procedural Interface，Verilog 过程接口）。

```text
Verilog 仿真世界                 C 语言世界

NPC 信号 ──> 仿真顶层 ──> VPI ──> C 内存模型
             地址、数据              内存数组
```

VPI 是仿真器提供的一套接口。C 代码通过它获取 Verilog 对象的句柄、读取值、写入值，或注册回调等。

> VPI 是仿真机制，不是流片后存在于芯片里的总线或硬件模块。芯片上的地址信号仍然由 NPC RTL 产生；仿真环境使用 VPI 来模拟外部设备。

### 1.2 和 DPI 有什么区别？

- **DPI**：在 SystemVerilog 中声明外部函数，仿真器根据 DPI 接口调用 C 函数。你的 NPC 仿真代码中使用过 DPI-C。
- **VPI**：C 代码通过仿真器提供的 API，与 Verilog 仿真对象、系统任务及回调机制交互。
- 本次使用的 Icarus Verilog 环境不支持讲义中现有的 DPI-C 方式，因此采用 VPI。两者并不是简单地把函数名前面加一个 `$` 就能互相替换：注册、取参数、返回结果和编译加载方式都不一样。

## 2. VPI 的核心：注册和回调

假设我们希望在 Verilog 中这样调用：

```verilog
$add_one(a, result);
```

其中：

- `a`：输入；
- `result`：输出；
- `$add_one`：我们自己注册的系统任务，不是 Verilog 自带任务。

仿真前，需要告诉仿真器：

```text
Verilog 中的名字 $add_one  →  C 中的回调函数 add_one_calltf
```

仿真运行时，执行过程是：

```text
Verilog 执行 $add_one(a, result)
       ↓
仿真器找到之前注册的 C 回调函数
       ↓
C 通过 VPI 获取参数，并读取 a 的值
       ↓
C 计算 a + 1
       ↓
C 通过 VPI 将结果写到 result
       ↓
返回 Verilog，执行后续语句
```

区分两个阶段：

1. **注册阶段**：建立系统任务名称与 C 回调函数的对应关系。
2. **运行阶段**：Verilog 执行这个系统任务，仿真器调用 C 回调。

### 2.1 什么是系统任务？

Verilog 的 `$display`、`$finish` 是系统任务。VPI 允许我们注册自定义系统任务，例如 `$add_one`、`$pmem_read` 和 `$pmem_write`。

本笔记采用的读取形式是：

```verilog
$pmem_read(addr, data);
```

它约定 `addr` 是输入，`data` 是输出。系统任务本身不是表达式，不能直接写成：

```verilog
// 如果只注册为 vpiSysTask，这样写不对
value = $pmem_read(addr);
```

VPI 也可以注册系统函数，并通过函数形式返回结果，但这需要另一种注册和返回值处理方式。先掌握系统任务即可。

## 3. 最小完整示例：Verilog 调用 C

下面的示例先不涉及 NPC。请把文件放到单独的练习目录，例如 `~/iverilog-practice/vpi-demo`。

### 3.1 Verilog：demo.v

```verilog
module demo;
  reg [31:0] a;
  reg [31:0] result;

  initial begin
    a = 32'd41;
    result = 32'd0;

    $display("[Verilog] before: a=%0d result=%0d", a, result);

    // a 是输入，result 是供 C 写入的输出变量
    $add_one(a, result);

    $display("[Verilog] after : a=%0d result=%0d", a, result);

    if (result === 32'd42)
      $display("PASS");
    else
      $display("FAIL");

    $finish;
  end
endmodule
```

这里使用 `===` 是为了比较四值状态：如果结果含 `X/Z`，它不会被误认为等于完全确定的 42。

### 3.2 C：add_one.c

```c
#include <vpi_user.h>

/* Verilog 执行 $add_one 时，仿真器调用此回调。 */
static PLI_INT32 add_one_calltf(PLI_BYTE8 *user_data) {
    (void)user_data;

    /* 找到当前这一次系统任务调用。 */
    vpiHandle call = vpi_handle(vpiSysTfCall, NULL);

    /* 获取参数迭代器。 */
    vpiHandle args = vpi_iterate(vpiArgument, call);
    if (args == NULL) {
        vpi_printf("ERROR: $add_one needs two arguments\n");
        vpi_control(vpiFinish, 1);
        return 0;
    }

    /* 参数顺序与 Verilog 调用中的顺序一致。 */
    vpiHandle arg_a = vpi_scan(args);
    vpiHandle arg_result = vpi_scan(args);
    if (arg_a == NULL || arg_result == NULL) {
        vpi_printf("ERROR: $add_one needs two arguments\n");
        vpi_control(vpiFinish, 1);
        return 0;
    }

    /* 按整数格式读取第一个参数。此示例假定输入是已知值。 */
    s_vpi_value value;
    value.format = vpiIntVal;
    vpi_get_value(arg_a, &value);

    PLI_INT32 input = value.value.integer;
    PLI_INT32 output = input + 1;  /* 本示例输入为 41，不发生溢出。 */

    vpi_printf("[C] read %d, write %d\n", input, output);

    /* 把结果写入第二个 Verilog 参数。 */
    value.format = vpiIntVal;
    value.value.integer = output;
    vpi_put_value(arg_result, &value, NULL, vpiNoDelay);

    return 0;
}

/* 将 Verilog 中的 $add_one 与 C 回调关联起来。 */
static void register_add_one(void) {
    s_vpi_systf_data task_data = {0};
    task_data.type = vpiSysTask;
    task_data.tfname = "$add_one";
    task_data.calltf = add_one_calltf;
    vpi_register_systf(&task_data);
}

/* Icarus 加载模块时调用数组中的注册函数；以 NULL 结尾。 */
void (*vlog_startup_routines[])(void) = {
    register_add_one,
    NULL
};
```

这个例子只演示基本通信：它没有完整校验参数数量、类型或 `X/Z`，也没有处理有符号整数溢出。不能直接把它当成最终 NPC 内存模型。

### 3.3 编译和运行

在这两个文件所在的目录执行：

```bash
# 编译 C 源码，生成 add_one.vpi
iverilog-vpi add_one.c

# 编译 Verilog，显式指定 demo 为顶层
iverilog -g2012 -s demo -o demo.vvp demo.v

# 从当前目录加载 add_one.vpi，并运行仿真
vvp -M. -m add_one demo.vvp
```

预计主要输出：

```text
[Verilog] before: a=41 result=0
[C] read 41, write 42
[Verilog] after : a=41 result=42
PASS
```

`$finish` 之后工具可能还打印仿真结束信息。

修改 `demo.v` 后要重新运行 `iverilog`；修改 `add_one.c` 后要重新运行 `iverilog-vpi`；最后都需要重新运行 `vvp` 才能看到结果。

## 4. 逐行理解 C 代码

### 4.1 注册：告诉仿真器名字和函数的关系

```c
s_vpi_systf_data task_data = {0};
task_data.type = vpiSysTask;
task_data.tfname = "$add_one";
task_data.calltf = add_one_calltf;
vpi_register_systf(&task_data);
```

可以理解成填写一张表：

| 项目 | 内容 |
| --- | --- |
| 类型 | 系统任务 `vpiSysTask` |
| Verilog 中调用的名字 | `$add_one` |
| 被调用的 C 回调 | `add_one_calltf` |
| 提交注册 | `vpi_register_systf` |

这个注册函数是通过 `vlog_startup_routines` 在加载 VPI 模块时调用的。`vlog_startup_routines` 数组以 `NULL` 结束。

### 4.2 句柄是什么？

```c
vpiHandle call = vpi_handle(vpiSysTfCall, NULL);
```

`vpiHandle` 是仿真器中某个对象的句柄。可以把它想成一张“对象的访问凭证”，而不是对象的数值。

这里 `call` 代表当前正在执行的 `$add_one(...)` 调用。它不是 `a` 的值，也不是 `result` 的值。

### 4.3 获取参数

```c
vpiHandle args = vpi_iterate(vpiArgument, call);
vpiHandle arg_a = vpi_scan(args);
vpiHandle arg_result = vpi_scan(args);
```

对于：

```verilog
$add_one(a, result);
```

对应关系是：

```text
vpi_scan 第一次  →  第 1 个参数 a 的句柄
vpi_scan 第二次  →  第 2 个参数 result 的句柄
```

`arg_a` 不是数字 41；它是指向 Verilog 参数对象的句柄。

### 4.4 读取 Verilog 对象

```c
s_vpi_value value;
value.format = vpiIntVal;
vpi_get_value(arg_a, &value);
PLI_INT32 input = value.value.integer;
```

含义是：让仿真器以整数格式读取 `arg_a`，将结果放入 `value`，再取出其中的整数。

### 4.5 写入 Verilog 对象

```c
value.format = vpiIntVal;
value.value.integer = output;
vpi_put_value(arg_result, &value, NULL, vpiNoDelay);
```

含义是：把 C 中的 `output` 通过仿真器写入 `arg_result` 对应的 Verilog 变量，不额外安排延迟。

注意：回调最后的 `return 0;` **不是**把 0 返回给 Verilog 的 `result`。实际写结果的是 `vpi_put_value`。

### 4.6 常用 API 小抄

| 接口 | 用途 |
| --- | --- |
| `vpi_register_systf` | 注册系统任务或系统函数 |
| `vpi_handle` | 获取某类关联对象的句柄 |
| `vpi_iterate` | 获取一组对象的迭代器 |
| `vpi_scan` | 从迭代器取出下一个对象 |
| `vpi_get_value` | 读取 Verilog 对象的值 |
| `vpi_put_value` | 写入 Verilog 对象的值 |
| `vpi_printf` | 向仿真日志输出消息 |
| `vpi_control` | 请求仿真器执行控制操作，例如结束仿真 |

实际接口的完整语义以所用仿真器的文档、VPI 头文件和 Verilog/SystemVerilog 标准为准。

## 5. 四值仿真与 VPI：不能忽略 X 和 Z

Verilog 信号可以包含 `0、1、X、Z`。而普通 C 整数无法表达每一位的 `X/Z`。

因此前面例子里的：

```c
value.format = vpiIntVal;
```

适合演示输入确定为普通整数的情况，**不适合作为判断 NPC 地址是否包含未知位的依据**。不要让含 `X/Z` 的地址被转换后悄悄访问某个 C 内存地址，否则会掩盖本题最想发现的问题。

### 5.1 四值向量表示的思路

VPI 可使用 `vpiVectorVal` 读取向量。每组最多 32 位通常由 `aval`、`bval` 组成；对每一位，常见编码是：

| `aval` 位 | `bval` 位 | Verilog 值 |
| ---: | ---: | --- |
| 0 | 0 | 0 |
| 1 | 0 | 1 |
| 1 | 1 | X |
| 0 | 1 | Z |

因此，对一个 32 位地址，可以检查其有效位的 `bval`：若不为 0，则至少有一位为 X 或 Z。对于非 32 位或宽于 32 位的信号，需要按实际位宽检查所有有效位，不能只检查第一组。

示意代码（假设已经确认参数宽度是 32 位）：

```c
s_vpi_value value;
value.format = vpiVectorVal;
vpi_get_value(addr_handle, &value);

if (value.value.vector[0].bval != 0) {
    vpi_printf("ERROR: address contains X or Z\n");
    /* 在你的仿真环境中按约定报错并停止，或显式返回 X。 */
} else {
    /* 可以再把 aval 当作确定的 32 位地址处理。 */
}
```

这只是读取思路，不是完整内存实现。还要检查句柄和位宽，并关注仿真器对 VPI 返回数据的生命周期说明。

### 5.2 不只地址需要检查

后续 NPC 仿真还要考虑：

- 取指或访存地址中是否有 X/Z；
- 写使能、写掩码、写数据是否有 X/Z；
- 请求或响应的有效信号是否为 X；
- 读取未初始化内存时应该返回 X、报错，还是按内存模型约定处理。

如果 C 内存数组在启动时全部清零，这是一种**人为选择的内存初值**，可能掩盖未初始化内存读取。应清楚记录仿真环境采用的初始化策略，不要因此误以为硬件一定有相同初值。

## 6. 把例子迁移到 NPC 的访存

### 6.1 读取内存：设定调用约定

先约定 Verilog 形式：

```verilog
$pmem_read(addr, read_data);
```

- `addr`：读取地址；
- `read_data`：可由 VPI 写入的 Verilog 变量。

C 回调的处理过程：

```text
获取参数句柄
    ↓
检查地址的宽度和 X/Z
    ↓
检查地址是否属于仿真内存范围
    ↓
从 C 内存数组读取数据
    ↓
按约定组合字节并写入 read_data
```

**返回值是通过输出参数写入的**，不是靠 C 回调最后的 `return`。

例如，若内存模型按小端序读取一个 32 位字，地址对齐、数据车道如何选择，都需要与 NPC 的 LSU 和仿真总线约定一致。不能只写一个通用的 `mem[addr]` 就认为已经正确支持所有 byte/word 访问。

### 6.2 写入内存

可能的调用形式：

```verilog
$pmem_write(addr, write_data, write_mask);
```

C 侧：

```text
获取地址、写数据、掩码参数
    ↓
检查 X/Z 和地址范围
    ↓
按照双方约定的字节通道和掩码更新内存
```

例如 32 位数据总线通常有 4 个字节通道。`write_mask[0]` 是否对应对齐地址的最低字节、`addr` 是否是对齐地址、写数据是否已移位，都必须与实际 RTL 约定一致。你的 LSU 在 `vsrc/LSU.v` 中会根据地址低位移位字节写数据，接内存模型时要一起核对。

### 6.3 在仿真前加载程序

本题要把 AM 程序镜像加载进 C 模拟的内存数组。常见设计是：

1. 通过 `vvp` 命令行 plusarg 传入镜像路径，例如 `+image=...`；
2. 在仿真开始前的合适阶段，通过 VPI 获取命令行参数；
3. C 打开镜像，将文件内容读入内存数组；
4. 检查文件是否存在、镜像大小和内存范围；
5. 从 CPU 复位地址开始取指。

另一种做法是定义初始化系统任务，由 Verilog testbench 在释放复位之前调用。无论哪种，都要保证**程序加载完成后才允许 CPU 的有效取指访问**。具体加载时机和接口需要在实现时验证。

### 6.4 当前 NPC 的复位地址

当前 `vsrc/IFU.v` 的 PC 复位值是 `0x30000000`；当前 `minirv-npc` 的 AM 平台链接地址从 `0x80000000` 开始。两者需要对齐。

可以考虑：

- 为不同仿真配置提供不同 PC 复位地址；或
- 保持原复位地址，在仿真内存中提供启动指令，跳到 AM 程序入口。

启动代码必须由当前 NPC 支持的指令组成，并且要验证跳转和地址映射。不要直接修改 SoC 路径的行为而不验证原有 Verilator 仿真。

## 7. 时钟、复位和访存时序

Icarus 的顶层 testbench 可以负责：

```text
产生 clock 和 reset
实例化 NPC
根据 NPC 请求调用 VPI 内存任务
按 NPC 接口约定产生响应
检测 ebreak / 超时 / 错误
```

VPI 调用本身并不会自动实现总线握手。需要结合 NPC 的 `io_ifu_reqValid`、`io_ifu_respValid`、`io_lsu_reqValid`、`io_lsu_respValid` 设计响应时序。

特别注意 Verilog 的调度语义：在上升沿使用非阻塞赋值 `<=` 时，寄存器的新值通常要在当前时刻后续的非阻塞赋值更新阶段才可见。testbench、VPI 任务和 NPC 如果在同一个边沿交互，要有明确的数据采样和响应约定，不能凭直觉假设所有值立刻更新。

时钟与复位示意：

```verilog
reg clock = 0;
reg reset = 1;
always #1 clock = ~clock;
initial begin
  #10 reset = 0;
end
```

实际 testbench 应检查复位释放与时钟边沿的相对时刻，避免在同一仿真时刻产生不必要的竞争。此片段只是时钟和复位示意，并没有实现内存响应。

## 8. 常见问题

### Q1：`$add_one` 是 C 函数名吗？

不是。它是注册给 Verilog 的系统任务名；例子中真正的 C 回调叫 `add_one_calltf`。注册时把两者关联起来。

### Q2：`arg_a` 是不是数字 41？

不是。它是参数对象的句柄。要用 `vpi_get_value` 才能取到值。

### Q3：`return 0` 是不是返回给 `result`？

不是。系统任务示例中，结果是通过 `vpi_put_value` 写入 `result` 的。

### Q4：Icarus 使用 Verilog testbench，是不是就不能用 C？

不是。testbench 可以用 Verilog 产生时钟、复位和驱动 NPC，同时通过 VPI 调用 C 实现的内存模型。

### Q5：所有 X 都代表 bug 吗？

不是。某些状态可以在复位后暂时未知，只要在被使用前得到有效赋值，且未知值不会影响程序结果即可。需要根据硬件设计和软件约定判断。不要为了让波形好看而无分析地把所有寄存器强制清零。

### Q6：仿真通过了就证明没有 X 问题吗？

不能。仿真只覆盖运行过的程序、初始条件和时序场景。还需要针对请求握手、边界地址、异常输入及不同程序做测试。

## 9. 建议的练习顺序

1. 跑通第 3 节的 `add_one` 示例，确认 Verilog → C → Verilog。
2. 修改输入值，观察结果；修改 C 运算后重新编译 VPI。
3. 写一个仅能读取小数组的 VPI 任务，再加入写操作。
4. 在内存任务中检查四值地址，明确越界和未初始化内存处理策略。
5. 写 NPC 仿真顶层，先验证时钟、复位、取指、请求与响应。
6. 从最小手写指令程序开始，检查 ebreak 和超时。
7. 加载 `minirv-npc` AM 程序，逐步扩大测试范围。
8. 若程序失败，区分 X 传播、访存模型、握手时序和 NPC 尚未支持的指令，不要直接归因于某一种原因。

**核心口诀：注册名字；获取句柄；读取参数；执行处理；写回结果；验证时序与四值。**
