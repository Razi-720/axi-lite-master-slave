# Makefile for AXI-Lite Verification with Verilator + Cocotb

# Design files
VERILOG_SOURCES += $(PWD)/../rtl/axi_lite.v
VERILOG_SOURCES += $(PWD)/../rtl/axi_lite_master.v
VERILOG_SOURCES += $(PWD)/../rtl/axi_lite_slave.v

# Top-level module
TOPLEVEL = axi_lite

# Python test module
MODULE = test_axi_lite

# Simulator
SIM = verilator

# Verilator flags
EXTRA_ARGS += --trace --trace-structs
EXTRA_ARGS += -Wno-WIDTHTRUNC -Wno-WIDTHEXPAND
EXTRA_ARGS += -Wno-TIMESCALEMOD

# Verilator compile flags
COMPILE_ARGS += -Wno-fatal

# Coverage (optional - uncomment to enable)
# EXTRA_ARGS += --coverage
# COMPILE_ARGS += --coverage

# Waves
WAVES = 1

# Include cocotb makefiles
include $(shell cocotb-config --makefiles)/Makefile.sim

# Additional targets
.PHONY: clean_all view waves help

clean_all: clean
	rm -rf __pycache__
	rm -rf .pytest_cache
	rm -rf *.vcd *.fst
	rm -rf results.xml
	rm -rf sim_build

view: waves

waves:
	@if [ -f dump.vcd ]; then \
		echo "Opening waveform viewer..."; \
		gtkwave dump.vcd &; \
	else \
		echo "No dump.vcd file found. Run 'make' first."; \
	fi

help:
	@echo "AXI-Lite Verification Makefile"
	@echo "=============================="
	@echo ""
	@echo "Targets:"
	@echo "  make          - Run all tests with Verilator"
	@echo "  make waves    - Open GTKWave with waveform"
	@echo "  make clean    - Clean build artifacts"
	@echo "  make clean_all- Clean everything including waves"
	@echo ""
	@echo "Environment Variables:"
	@echo "  TESTCASE=<name>  - Run specific test"
	@echo "  WAVES=1          - Enable waveform generation"
	@echo ""
	@echo "Examples:"
	@echo "  make                              # Run all tests"
	@echo "  make TESTCASE=test_basic_write_read  # Run single test"
	@echo "  make waves                        # View waveforms"
