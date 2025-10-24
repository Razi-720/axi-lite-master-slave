// tb_axi_lite.v
`timescale 1ns/1ps

module tb_axi_lite;

    // Clock & Reset (driven by TB)
    reg ACLK;
    reg ARESETn;

    // DUT control inputs (driven by TB)
    reg                   start_write;
    reg                   start_read;
    reg  [31:0]           addr_in;
    reg  [31:0]           data_in;

    // DUT outputs (driven by DUT)
    wire [31:0]           data_out;
    wire                  done;

    // Instantiate DUT (axi_lite)
    axi_lite #(
        .ADDR_WIDTH(32),
        .DATA_WIDTH(32)
    ) uut (
        .ACLK      (ACLK),
        .ARESETn   (ARESETn),

        .start_write(start_write),
        .start_read (start_read),
        .addr_in    (addr_in),
        .data_in    (data_in),

        .data_out   (data_out),
        .done       (done)
    );

    // Clock generation: 100 MHz
    initial begin
        ACLK = 0;
        forever #5 ACLK = ~ACLK;
    end

    // Test stimulus — with synchronous deassertion of reset
    initial begin
        // VCD
        $display("==============================================");
        $display("        AXI-Lite DUT Testbench (tb_axi_lite)  ");
        $display("==============================================");
        $dumpfile("axi_lite_waveform.vcd");
        $dumpvars(0, tb_axi_lite);

        // init
        ARESETn     = 0;           // assert reset (active low)
        start_write = 0;
        start_read  = 0;
        addr_in     = 32'h0;
        data_in     = 32'hABCD_1234;

        // hold reset for 20ns, then deassert synchronously on next rising edge
        #20;
        @(posedge ACLK);
        ARESETn = 1;               // synchronous deassert

        // wait two clocks to settle
        @(posedge ACLK);
        @(posedge ACLK);

        // --- Start a write transaction ---
        $display("[%0t] TB: Triggering WRITE", $time);
        start_write = 1;
        @(posedge ACLK);
        start_write = 0;

        // wait for DUT to assert done
        wait(done);
        $display("[%0t] TB: WRITE done (done=1).", $time);

        // small delay
        repeat(5) @(posedge ACLK);

        // --- Start a read transaction ---
        $display("[%0t] TB: Triggering READ", $time);
        start_read = 1;
        @(posedge ACLK);
        start_read = 0;

        wait(done);
        $display("[%0t] TB: READ done. data_out = 0x%08h", $time, data_out);

        if (data_out == data_in)
            $display("TB: READ/WRITE SUCCESS");
        else
            $display("TB: READ/WRITE MISMATCH (expected 0x%08h)", data_in);

        #50;
        $finish;
    end

    // Safety timeout (in case of deadlock)
    initial begin
        #2000;
        $display("[%0t] TB: Timeout reached, finishing.", $time);
        $finish;
    end

endmodule
