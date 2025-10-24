//===========================================================
//  Module: axi_lite.v
//  Description: DUT that connects AXI-Lite Master and Slave
//               (no internal stimulus; testbench must drive)
//===========================================================

`timescale 1ns/1ps

module axi_lite #(
    parameter ADDR_WIDTH = 32,
    parameter DATA_WIDTH = 32
)(
    // Clock & reset (driven by TB)
    input  wire ACLK,
    input  wire ARESETn,

    // Master control interface (driven by TB)
    input  wire                   start_write,
    input  wire                   start_read,
    input  wire [ADDR_WIDTH-1:0]  addr_in,
    input  wire [DATA_WIDTH-1:0]  data_in,

    // Master status / data outputs
    output wire [DATA_WIDTH-1:0]  data_out,
    output wire                   done
);

    // -------------------------------------------------------
    // AXI-Lite Master <-> Slave Interconnect Wires
    // -------------------------------------------------------
    wire [ADDR_WIDTH-1:0] AWADDR;
    wire                  AWVALID;
    wire                  AWREADY;

    wire [DATA_WIDTH-1:0] WDATA;
    wire [(DATA_WIDTH/8)-1:0] WSTRB;
    wire                      WVALID;
    wire                      WREADY;

    wire [1:0]           BRESP;
    wire                 BVALID;
    wire                 BREADY;

    wire [ADDR_WIDTH-1:0] ARADDR;
    wire                  ARVALID;
    wire                  ARREADY;

    wire [DATA_WIDTH-1:0] RDATA;
    wire [1:0]            RRESP;
    wire                  RVALID;
    wire                  RREADY;

    // -------------------------------------------------------
    // Instantiate AXI-Lite Master
    // -------------------------------------------------------
    axi_lite_master #(
        .ADDR_WIDTH(ADDR_WIDTH),
        .DATA_WIDTH(DATA_WIDTH)
    ) u_master (
        .ACLK(ACLK),
        .ARESETn(ARESETn),

        .M_AXI_AWADDR(AWADDR),
        .M_AXI_AWVALID(AWVALID),
        .M_AXI_AWREADY(AWREADY),

        .M_AXI_WDATA(WDATA),
        .M_AXI_WSTRB(WSTRB),
        .M_AXI_WVALID(WVALID),
        .M_AXI_WREADY(WREADY),

        .M_AXI_BRESP(BRESP),
        .M_AXI_BVALID(BVALID),
        .M_AXI_BREADY(BREADY),

        .M_AXI_ARADDR(ARADDR),
        .M_AXI_ARVALID(ARVALID),
        .M_AXI_ARREADY(ARREADY),

        .M_AXI_RDATA(RDATA),
        .M_AXI_RRESP(RRESP),
        .M_AXI_RVALID(RVALID),
        .M_AXI_RREADY(RREADY),

        // control / status
        .start_write(start_write),
        .start_read(start_read),
        .addr_in(addr_in),
        .data_in(data_in),
        .data_out(data_out),
        .done(done)
    );

    // -------------------------------------------------------
    // Instantiate AXI-Lite Slave
    // -------------------------------------------------------
    axi_lite_slave #(
        .ADDR_WIDTH(ADDR_WIDTH),
        .DATA_WIDTH(DATA_WIDTH)
    ) u_slave (
        .ACLK(ACLK),
        .ARESETn(ARESETn),   // adjust if slave actually uses ARESETN (case-sensitive)
        .S_AXI_AWADDR(AWADDR),
        .S_AXI_AWVALID(AWVALID),
        .S_AXI_AWREADY(AWREADY),

        .S_AXI_WDATA(WDATA),
        .S_AXI_WSTRB(WSTRB),
        .S_AXI_WVALID(WVALID),
        .S_AXI_WREADY(WREADY),

        .S_AXI_BRESP(BRESP),
        .S_AXI_BVALID(BVALID),
        .S_AXI_BREADY(BREADY),

        .S_AXI_ARADDR(ARADDR),
        .S_AXI_ARVALID(ARVALID),
        .S_AXI_ARREADY(ARREADY),

        .S_AXI_RDATA(RDATA),
        .S_AXI_RRESP(RRESP),
        .S_AXI_RVALID(RVALID),
        .S_AXI_RREADY(RREADY)
    );

endmodule
