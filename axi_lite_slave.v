// axi_lite_slave.v
// Minimal, synthesizable AXI4-Lite slave implementation (Verilog-2001)
// - Single outstanding transaction at a time (AXI4-Lite requirement)
// - Parameterized data and address width
// - 4 x 32-bit registers as example register file
// - Supports WSTRB byte enables
// - Proper VALID/READY handshakes and basic BRESP/RRESP = OKAY (2'b00)
//
// Notes:
// - This is intended as a clear, readable template for integration or extension.
// - For multiple registers or different mapping, change ADDR_LSB and decode.
// - Tested for simulation-style semantics; adapt reset/init values as needed.

`timescale 1ns/1ps

module axi_lite_slave #(
    parameter ADDR_WIDTH = 32,
    parameter DATA_WIDTH = 32,
    parameter STRB_WIDTH = (DATA_WIDTH/8)
)(
    // Global signals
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

// Local parameters for register mapping
localparam integer REG_COUNT = 4;
// Address LSB to index 32-bit words (assumes 32-bit aligned registers)
localparam integer ADDR_LSB = $clog2(DATA_WIDTH/8);

// Simple register file (4 x 32-bit)
reg [DATA_WIDTH-1:0] regfile [0:REG_COUNT-1];

// Internal signals
reg aw_en; // indicates AW has been accepted and waiting for W (simple handshaking)
reg [ADDR_WIDTH-1:0] awaddr_q;
reg awaddr_valid_q;
reg araddr_valid_q;
reg [ADDR_WIDTH-1:0] araddr_q;

integer i;

// Reset/default initialization
always @(posedge ACLK) begin
    if (!ARESETn) begin
        S_AXI_AWREADY <= 1'b0;
        S_AXI_WREADY  <= 1'b0;
        S_AXI_BVALID  <= 1'b0;
        S_AXI_BRESP   <= 2'b00;
        S_AXI_ARREADY <= 1'b0;
        S_AXI_RVALID  <= 1'b0;
        S_AXI_RRESP   <= 2'b00;
        S_AXI_RDATA   <= {DATA_WIDTH{1'b0}};
        aw_en         <= 1'b1; // allow address acceptance after reset
        awaddr_q      <= {ADDR_WIDTH{1'b0}};
        awaddr_valid_q<= 1'b0;
        araddr_q      <= {ADDR_WIDTH{1'b0}};
        araddr_valid_q<= 1'b0;
        // init registers to zero
        for (i=0; i<REG_COUNT; i=i+1) regfile[i] <= {DATA_WIDTH{1'b0}};
    end else begin
        // Default responses remain OKAY (2'b00). SLVERR handling can be added.

        // ----- WRITE ADDRESS CHANNEL -----
        // Accept AW when not already accepted and master asserts AWVALID
        if (!S_AXI_AWREADY && S_AXI_AWVALID && aw_en) begin
            S_AXI_AWREADY <= 1'b1;
            awaddr_q <= S_AXI_AWADDR;
            awaddr_valid_q <= 1'b1;
            aw_en <= 1'b0; // wait for write data to finish
        end else begin
            S_AXI_AWREADY <= 1'b0;
        end

        // ----- WRITE DATA CHANNEL -----
        // Accept W when master asserts WVALID
        if (!S_AXI_WREADY && S_AXI_WVALID) begin
            S_AXI_WREADY <= 1'b1;
        end else begin
            S_AXI_WREADY <= 1'b0;
        end

        // When both AW accepted (awaddr_valid_q) and W accepted (S_AXI_WVALID && S_AXI_WREADY)
        if (awaddr_valid_q && S_AXI_WVALID && S_AXI_WREADY) begin
            // Perform write using byte strobes
            // Map address to register index
            // Word-aligned addressing: index uses bits [ADDR_LSB +: $clog2(REG_COUNT)]
            // Calculate index safely
            // Use shifting: word_addr = awaddr_q >> ADDR_LSB
            reg [31:0] word_addr;
            word_addr = awaddr_q >> ADDR_LSB;

            // Only write if address within mapped register count
            if (word_addr < REG_COUNT) begin
                // Apply WSTRB per byte
                for (i=0; i<STRB_WIDTH; i=i+1) begin
                    if (S_AXI_WSTRB[i]) begin
                        // compute byte range
                        reg [7:0] byte_in;
                        byte_in = S_AXI_WDATA[(8*i) +: 8];
                        regfile[word_addr][(8*i) +: 8] <= byte_in;
                    end
                end
                S_AXI_BRESP <= 2'b00; // OKAY
            end else begin
                // Address out of range — return SLVERR
                S_AXI_BRESP <= 2'b10; // SLVERR
            end

            S_AXI_BVALID <= 1'b1;
            awaddr_valid_q <= 1'b0; // consumed
            aw_en <= 1'b1; // allow next AW
        end

        // Handle B channel handshake: clear BVALID when master accepts response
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

        // When AR captured and R not valid already, provide read data
        if (araddr_valid_q && !S_AXI_RVALID) begin
            reg [31:0] r_word_addr;
            r_word_addr = araddr_q >> ADDR_LSB;
            if (r_word_addr < REG_COUNT) begin
                S_AXI_RDATA <= regfile[r_word_addr];
                S_AXI_RRESP <= 2'b00; // OKAY
            end else begin
                S_AXI_RDATA <= {DATA_WIDTH{1'b0}};
                S_AXI_RRESP <= 2'b10; // SLVERR
            end
            S_AXI_RVALID <= 1'b1;
            araddr_valid_q <= 1'b0; // consumed
        end

        // Clear RVALID when master accepts read data
        if (S_AXI_RVALID && S_AXI_RREADY) begin
            S_AXI_RVALID <= 1'b0;
            S_AXI_RRESP  <= 2'b00;
        end

    end
end

endmodule
