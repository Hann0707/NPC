module top #(
    parameter RANDOM_DELAY = 0
)(
    input clk,
    input rst,
    output [31:0] npc,
    output [31:0] pc,
    
    input  [4:0]  dbg_raddr,
    output [31:0] dbg_rdata,
    output        is_ebreak,
    output inst_valid,
    output wen,
    output [1:0] next_state
    
);

wire lsu_reqValid;
    reg lsu_respValid;
    wire ifu_reqValid;
    reg ifu_respValid;
import "DPI-C" function int pmem_read(input int raddr);
import "DPI-C" function void pmem_write(input int waddr, input int wdata, input byte wmask);
wire [31:0] ifu_raddr;
reg [31:0] ifu_rdata;
wire [31:0] lsu_addr;
wire [31:0] lsu_wdata;
wire [7:0]  lsu_wmask;
wire        lsu_write;
assign lsu_wmask[7:4] = 4'b0;
reg [31:0] lsu_rdata;

NPC #(.RESET_PC(32'h80000000), .RANDOM_DELAY(RANDOM_DELAY)) u_npc(
    .clock(clk),
    .reset(rst),
    .pc(pc),
    .io_ifu_addr(ifu_raddr),
    .io_ifu_rdata(ifu_rdata),
    .io_lsu_addr(lsu_addr),
    .io_lsu_wdata(lsu_wdata),
    .io_lsu_wmask(lsu_wmask[3:0]),
    .io_lsu_size(),
    .io_lsu_wen(lsu_write),
    .io_lsu_rdata(lsu_rdata),
    .dbg_raddr(dbg_raddr),
    .dbg_rdata(dbg_rdata),
    .npc(npc),
    .is_ebreak(is_ebreak),
    .inst_valid(inst_valid),
    .next_state(next_state),
    .wen(wen),
    .io_ifu_reqValid(ifu_reqValid),
    .io_ifu_respValid(ifu_respValid),
    .io_lsu_reqValid(lsu_reqValid),
    .io_lsu_respValid(lsu_respValid)

);

always @(posedge clk) begin
    if (rst) begin
        ifu_rdata <= 0;
        lsu_rdata <= 0;
        ifu_respValid <= 0;
        lsu_respValid <= 0;
    end else begin
        ifu_respValid <= ifu_reqValid;
        lsu_respValid <= lsu_reqValid;
        if (ifu_reqValid)
            ifu_rdata <= pmem_read(ifu_raddr);
        if (lsu_reqValid) begin
            if (lsu_write)
                pmem_write(lsu_addr, lsu_wdata, lsu_wmask);
            else
                lsu_rdata <= pmem_read(lsu_addr);
        end
    end
end

endmodule
