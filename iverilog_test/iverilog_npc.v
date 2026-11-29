`timescale 1ns/1ps

module iverilog_top;

    reg clock;
    reg reset;

    wire        ifu_reqValid;
    wire [31:0] ifu_addr;
    reg         ifu_respValid;
    reg  [31:0] ifu_rdata;

    wire        lsu_reqValid;
    wire [31:0] lsu_addr;
    wire [1:0]  lsu_size;
    wire        lsu_wen;
    wire [31:0] lsu_wdata;
    wire [3:0]  lsu_wmask;
    reg         lsu_respValid;
    reg  [31:0] lsu_rdata;

    wire [31:0] pc;
    wire [31:0] npc;
    wire [31:0] dbg_rdata;
    wire        is_ebreak;
    wire        inst_valid;
    wire        wen;
    wire [1:0]  next_state;
    reg [1023:0] image_path;
    integer load_ok;

    reg [31:0] read_tmp;
    reg [40:0] cycles;

    NPC_standalone  u_npc (
        .clock(clock),
        .reset(reset),

        .io_ifu_reqValid(ifu_reqValid),
        .io_ifu_addr(ifu_addr),
        .io_ifu_respValid(ifu_respValid),
        .io_ifu_rdata(ifu_rdata),

        .io_lsu_reqValid(lsu_reqValid),
        .io_lsu_addr(lsu_addr),
        .io_lsu_size(lsu_size),
        .io_lsu_wen(lsu_wen),
        .io_lsu_wdata(lsu_wdata),
        .io_lsu_wmask(lsu_wmask),
        .io_lsu_respValid(lsu_respValid),
        .io_lsu_rdata(lsu_rdata),

        .dbg_raddr(5'd10),
        .dbg_rdata(dbg_rdata),

        .pc(pc),
        .npc(npc),
        .is_ebreak(is_ebreak),
        .inst_valid(inst_valid),
        .wen(wen),
        .next_state(next_state)
    );

    initial begin
    clock = 0;
    reset = 1;

    if (!$value$plusargs("image=%s", image_path)) begin
    $display("请指定程序：+image=程序路径");
    $finish;
end
    load_ok = 0;

    $pmem_init(image_path, load_ok);

    if (load_ok != 1) begin
        $display("程序加载失败");
        $finish;
    end

    #20 reset = 0;
end

always #5 clock = ~clock;

        always @(posedge clock) begin
        if (reset) begin
            ifu_respValid <= 1'b0;
            ifu_rdata <= 32'b0;

            lsu_respValid <= 1'b0;
            lsu_rdata <= 32'b0;
        end else begin
            ifu_respValid <= 1'b0;
            lsu_respValid <= 1'b0;

            if (ifu_reqValid === 1'b1) begin
                $pmem_read(ifu_addr, read_tmp);
                ifu_rdata <= read_tmp;
                ifu_respValid <= 1'b1;
            end else if (ifu_reqValid !== 1'b0) begin
                $fatal(1, "[TB] ifu_reqValid contains X/Z");
            end

            if (lsu_reqValid === 1'b1) begin
                if (lsu_wen === 1'b1) begin
                    $pmem_write(lsu_addr, lsu_wdata, lsu_wmask);
                end else if (lsu_wen === 1'b0) begin
                    $pmem_read(lsu_addr, read_tmp);
                    lsu_rdata <= read_tmp;
                end else begin
                    $fatal(1, "[TB] lsu_wen contains X/Z");
                end

                lsu_respValid <= 1'b1;
            end else if (lsu_reqValid !== 1'b0) begin
                $fatal(1, "[TB] lsu_reqValid contains X/Z");
            end
        end
    end
	    always @(posedge clock) begin
        if (reset) begin
            cycles <= 0;
        end else begin
            cycles <= cycles + 1;

            if (is_ebreak === 1'b1) begin
                $display("[TB] ebreak: pc=%h a0=%h cycles=%0d",
                         pc, dbg_rdata, cycles);

                if (dbg_rdata === 32'b0) begin
                    $display("[TB] HIT GOOD TRAP");
                    $finish;
                end else begin
                    $fatal(1, "[TB] HIT BAD TRAP or a0 contains X/Z");
                end
            end

            if (cycles >= 1000000000) begin
                $fatal(1, "[TB] TIMEOUT: pc=%h", pc);
            end
        end
    end
endmodule
