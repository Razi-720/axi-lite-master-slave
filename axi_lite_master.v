//===========================================================
//  Module: AXI-Lite Master
//  Description: Simple AXI4-Lite Master to perform
//               single read/write transactions.
//===========================================================

`timescale 1ns/1ps

module axi_lite_master #(
    parameter ADDR_WIDTH = 32,
    parameter DATA_WIDTH = 32
)(
    input                       ACLK,
    input                       ARESETn,

    // Write Address Channel
    output reg [ADDR_WIDTH-1:0] M_AXI_AWADDR,
    output reg                  M_AXI_AWVALID,
    input                       M_AXI_AWREADY,

    // Write Data Channel
    output reg [DATA_WIDTH-1:0] M_AXI_WDATA,
    output reg [(DATA_WIDTH/8)-1:0] M_AXI_WSTRB,
    output reg                      M_AXI_WVALID,
    input                           M_AXI_WREADY,

    // Write Response Channel
    input       [1:0]           M_AXI_BRESP,
    input                       M_AXI_BVALID,
    output reg                  M_AXI_BREADY,

    // Read Address Channel
    output reg [ADDR_WIDTH-1:0] M_AXI_ARADDR,
    output reg                  M_AXI_ARVALID,
    input                       M_AXI_ARREADY,

    // Read Data Channel
    input       [DATA_WIDTH-1:0] M_AXI_RDATA,
    input       [1:0]            M_AXI_RRESP,
    input                        M_AXI_RVALID,
    output reg                   M_AXI_RREADY,

    // Control signals
    input                        start_write,
    input                        start_read,
    input  [ADDR_WIDTH-1:0]      addr_in,
    input  [DATA_WIDTH-1:0]      data_in,
    output reg [DATA_WIDTH-1:0]  data_out,
    output reg                   done
);

    // FSM states
    typedef enum reg [2:0] {
        IDLE,
        WRITE_ADDR,
        WRITE_DATA,
        WRITE_RESP,
        READ_ADDR,
        READ_DATA
    } state_t;

    state_t state, next_state;

    // FSM Sequential Block
    always @(posedge ACLK or negedge ARESETn) begin
        if (!ARESETn)
            state <= IDLE;
        else
            state <= next_state;
    end

    // FSM Combinational Block
    always @(*) begin
        next_state = state;
        case (state)
            IDLE: begin
                if (start_write)
                    next_state = WRITE_ADDR;
                else if (start_read)
                    next_state = READ_ADDR;
            end

            WRITE_ADDR: if (M_AXI_AWREADY) next_state = WRITE_DATA;
            WRITE_DATA: if (M_AXI_WREADY)  next_state = WRITE_RESP;
            WRITE_RESP: if (M_AXI_BVALID)  next_state = IDLE;
            READ_ADDR:  if (M_AXI_ARREADY) next_state = READ_DATA;
            READ_DATA:  if (M_AXI_RVALID)  next_state = IDLE;
        endcase
    end

    // Output Logic
    always @(posedge ACLK or negedge ARESETn) begin
        if (!ARESETn) begin
            // Reset all signals
            M_AXI_AWADDR  <= 0;
            M_AXI_AWVALID <= 0;
            M_AXI_WDATA   <= 0;
            M_AXI_WSTRB   <= 4'b1111;
            M_AXI_WVALID  <= 0;
            M_AXI_BREADY  <= 0;
            M_AXI_ARADDR  <= 0;
            M_AXI_ARVALID <= 0;
            M_AXI_RREADY  <= 0;
            data_out      <= 0;
            done          <= 0;
        end
        else begin
            // Default deassertions
            M_AXI_AWVALID <= 0;
            M_AXI_WVALID  <= 0;
            M_AXI_BREADY  <= 0;
            M_AXI_ARVALID <= 0;
            M_AXI_RREADY  <= 0;
            done          <= 0;

            case (state)
                WRITE_ADDR: begin
                    M_AXI_AWADDR  <= addr_in;
                    M_AXI_AWVALID <= 1'b1;
                end

                WRITE_DATA: begin
                    M_AXI_WDATA   <= data_in;
                    M_AXI_WSTRB   <= 4'b1111;
                    M_AXI_WVALID  <= 1'b1;
                end

                WRITE_RESP: begin
                    M_AXI_BREADY  <= 1'b1;
                    if (M_AXI_BVALID)
                        done <= 1'b1;
                end

                READ_ADDR: begin
                    M_AXI_ARADDR  <= addr_in;
                    M_AXI_ARVALID <= 1'b1;
                end

                READ_DATA: begin
                    M_AXI_RREADY <= 1'b1;
                    if (M_AXI_RVALID) begin
                        data_out <= M_AXI_RDATA;
                        done <= 1'b1;
                    end
                end
            endcase
        end
    end

endmodule
