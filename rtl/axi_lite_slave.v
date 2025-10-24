//===========================================================
//  Module: axi_lite_slave.v (Enhanced)
//  Description: Minimal AXI4-Lite slave with proper handshaking
//===========================================================

`timescale 1ns/1ps

module axi_lite_slave #(
    parameter ADDR_WIDTH = 32,
    parameter DATA_WIDTH = 32,
    parameter STRB_WIDTH = (DATA_WIDTH/8)
)(
    input  wire                     ACLK,
    input  wire                     ARESETn,

    // Write address channel
    input  wire [ADDR_WIDTH-1:0]    S_AXI_AWADDR,
    input  wire                     S_AXI_AWVALID,
    output reg                      S_AXI_AWREADY,

    // Write data channel
    input  wire [DATA_WIDTH-1:0]    S_AXI_WDATA,
    input  wire [STRB_WIDTH-1:0]    S_AXI_WSTRB,
    input  wire                     S_AXI_WVALID,
    output reg                      S_AXI_WREADY,

    // Write response channel
    output reg [1:0]                S_AXI_BRESP,
    output reg                      S_AXI_BVALID,
    input  wire                     S_AXI_BREADY,

    // Read address channel
    input  wire [ADDR_WIDTH-1:0]    S_AXI_ARADDR,
    input  wire                     S_AXI_ARVALID,
    output reg                      S_AXI_ARREADY,

    // Read data channel
    output reg [DATA_WIDTH-1:0]     S_AXI_RDATA,
    output reg [1:0]                S_AXI_RRESP,
    output reg                      S_AXI_RVALID,
    input  wire                     S_AXI_RREADY
);

localparam integer REG_COUNT = 4;
localparam integer ADDR_LSB = $clog2(DATA_WIDTH/8);

reg [DATA_WIDTH-1:0] regfile [0:REG_COUNT-1];

reg aw_en;
reg [ADDR_WIDTH-1:0] awaddr_q;
reg awaddr_valid_q;
reg araddr_valid_q;
reg [ADDR_WIDTH-1:0] araddr_q;

integer i;
integer word_addr;
integer r_word_addr;

always @(posedge ACLK or negedge ARESETn) begin
    if (!ARESETn) begin
        S_AXI_AWREADY <= 1'b0;
        S_AXI_WREADY  <= 1'b0;
        S_AXI_BVALID  <= 1'b0;
        S_AXI_BRESP   <= 2'b00;
        S_AXI_ARREADY <= 1'b0;
        S_AXI_RVALID  <= 1'b0;
        S_AXI_RRESP   <= 2'b00;
        S_AXI_RDATA   <= {DATA_WIDTH{1'b0}};
        aw_en         <= 1'b1;
        awaddr_q      <= {ADDR_WIDTH{1'b0}};
        awaddr_valid_q<= 1'b0;
        araddr_q      <= {ADDR_WIDTH{1'b0}};
        araddr_valid_q<= 1'b0;
        for (i=0; i<REG_COUNT; i=i+1) 
            regfile[i] <= {DATA_WIDTH{1'b0}};
    end else begin
        // ----- WRITE ADDRESS CHANNEL -----
        if (!S_AXI_AWREADY && S_AXI_AWVALID && aw_en) begin
            S_AXI_AWREADY <= 1'b1;
            awaddr_q <= S_AXI_AWADDR;
            awaddr_valid_q <= 1'b1;
            aw_en <= 1'b0;
        end else begin
            S_AXI_AWREADY <= 1'b0;
        end

        // ----- WRITE DATA CHANNEL -----
        if (!S_AXI_WREADY && S_AXI_WVALID && awaddr_valid_q) begin
            S_AXI_WREADY <= 1'b1;
        end else begin
            S_AXI_WREADY <= 1'b0;
        end

        // Perform write when both AW and W accepted
        if (S_AXI_WREADY && S_AXI_WVALID && awaddr_valid_q) begin
            word_addr <= awaddr_q >> ADDR_LSB;

            if (word_addr < REG_COUNT) begin
                for (i=0; i<STRB_WIDTH; i=i+1) begin
                    if (S_AXI_WSTRB[i]) begin
                        regfile[word_addr][(8*i) +: 8] <= S_AXI_WDATA[(8*i) +: 8];
                    end
                end
                S_AXI_BRESP <= 2'b00; // OKAY
            end else begin
                S_AXI_BRESP <= 2'b10; // SLVERR
            end

            S_AXI_BVALID <= 1'b1;
            awaddr_valid_q <= 1'b0;
            aw_en <= 1'b1;
        end

        // Handle B channel handshake
        if (S_AXI_BVALID && S_AXI_BREADY) begin
            S_AXI_BVALID <= 1'b0;
            S_AXI_BRESP  <= 2'b00;
        end

        // ----- READ ADDRESS CHANNEL -----
        if (!S_AXI_ARREADY && S_AXI_ARVALID) begin
            S_AXI_ARREADY <= 1'b1;
            araddr_q <= S_AXI_ARADDR;
            araddr_valid_q <= 1'b1;
        end else begin
            S_AXI_ARREADY <= 1'b0;
        end

        // Provide read data
        if (araddr_valid_q && !S_AXI_RVALID) begin
            r_word_addr <= araddr_q >> ADDR_LSB;
            if (r_word_addr < REG_COUNT) begin
                S_AXI_RDATA <= regfile[r_word_addr];
                S_AXI_RRESP <= 2'b00; // OKAY
            end else begin
                S_AXI_RDATA <= {DATA_WIDTH{1'b0}};
                S_AXI_RRESP <= 2'b10; // SLVERR
            end
            S_AXI_RVALID <= 1'b1;
            araddr_valid_q <= 1'b0;
        end

        // Clear RVALID when master accepts
        if (S_AXI_RVALID && S_AXI_RREADY) begin
            S_AXI_RVALID <= 1'b0;
            S_AXI_RRESP  <= 2'b00;
        end
    end
end

endmodule
