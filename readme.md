# AXI-Lite Verification Environment

A comprehensive, modular verification setup for AXI-Lite using **Verilator + cocotb + GTKWave**.

## Features

- ✅ **Modular Testbench Architecture**: Driver, Monitor, Scoreboard pattern
- ✅ **Multiple Test Scenarios**: Basic ops, burst, random, error handling
- ✅ **Waveform Generation**: VCD output for GTKWave visualization
- ✅ **Automated Checking**: Scoreboard validates all transactions
- ✅ **Open-Source Tools**: 100% free and open-source toolchain

## Directory Structure

```
axi_lite_verification/
├── rtl/
│   ├── axi_lite.v              # Top-level wrapper
│   ├── axi_lite_master.v       # AXI-Lite Master
│   └── axi_lite_slave.v        # AXI-Lite Slave
├── tb/
│   ├── test_axi_lite.py        # Main test suite
│   ├── axi_driver.py           # Transaction driver
│   ├── axi_monitor.py          # Bus monitor
│   └── axi_scoreboard.py       # Checker/scoreboard
├── Makefile                     # Build and simulation
├── requirements.txt             # Python dependencies
├── setup.sh                     # Setup script
└── README.md                    # This file
```

## Prerequisites

### Ubuntu/Debian
```bash
sudo apt-get update
sudo apt-get install -y verilator python3 python3-pip gtkwave make
```

### macOS (Homebrew)
```bash
brew install verilator python3 gtkwave make
```

### Python Packages
```bash
pip3 install -r requirements.txt
```

## Quick Start

### 1. Setup
```bash
chmod +x setup.sh
./setup.sh
```

### 2. Place Files
Organize your files as shown in the directory structure above.

### 3. Run Tests
```bash
# Run all tests
make

# Run specific test
make TESTCASE=test_basic_write_read

# View waveforms after simulation
make waves
```

### 4. Clean
```bash
# Clean build artifacts
make clean

# Clean everything including waveforms
make clean_all
```

## Test Suite

The verification environment includes the following test cases:

| Test Name | Description |
|-----------|-------------|
| `test_basic_write_read` | Single write/read transaction |
| `test_multiple_registers` | Access all 4 registers |
| `test_read_write_patterns` | Various data patterns (0x00, 0xFF, etc.) |
| `test_random_transactions` | 20 random write/read operations |
| `test_burst_operations` | Burst writes followed by burst reads |
| `test_address_decode_error` | Out-of-range address testing |
| `test_back_to_back_transactions` | Minimal delay between transactions |

## Testbench Components

### Driver (`axi_driver.py`)
- Initiates write/read transactions
- Provides high-level API: `write()`, `read()`, `write_burst()`, `read_burst()`
- Handles control signals and timing

### Monitor (`axi_monitor.py`)
- Passively observes AXI bus
- Captures all transactions
- Can trigger callbacks for real-time checking
- Records transaction history

### Scoreboard (`axi_scoreboard.py`)
- Maintains shadow memory model
- Validates transaction correctness
- Checks write-read consistency
- Generates test reports

## Waveform Analysis

After running tests, view waveforms with GTKWave:

```bash
make waves
# or
gtkwave dump.vcd &
```

### Key Signals to Observe

**Write Channel:**
- `M_AXI_AWADDR`, `M_AXI_AWVALID`, `M_AXI_AWREADY`
- `M_AXI_WDATA`, `M_AXI_WVALID`, `M_AXI_WREADY`
- `M_AXI_BRESP`, `M_AXI_BVALID`, `M_AXI_BREADY`

**Read Channel:**
- `M_AXI_ARADDR`, `M_AXI_ARVALID`, `M_AXI_ARREADY`
- `M_AXI_RDATA`, `M_AXI_RVALID`, `M_AXI_RREADY`

**Master State:**
- `u_master.state` (FSM states)

**Slave Registers:**
- `u_slave.regfile[0]` through `u_slave.regfile[3]`

## Customization

### Adding New Tests

Add new test functions to `test_axi_lite.py`:

```python
@cocotb.test()
async def test_my_custom_test(dut):
    """My custom test description"""
    
    clock = Clock(dut.ACLK, 10, units="ns")
    cocotb.start_soon(clock.start())
    
    driver = AXILiteDriver(dut)
    monitor = AXILiteMonitor(dut)
    scoreboard = AXILiteScoreboard(dut)
    
    monitor.start()
    await driver.reset()
    
    # Your test logic here
    await driver.write(0x00, 0x12345678)
    data = await driver.read(0x00)
    scoreboard.check_write_read(0x00, 0x12345678, data)
    
    scoreboard.report()
    assert scoreboard.failed == 0
```

### Modifying Register Count

In `axi_lite_slave.v`, change:
```verilog
localparam integer REG_COUNT = 4;  // Change to desired count
```

### Adjusting Clock Frequency

In test files:
```python
clock = Clock(dut.ACLK, 10, units="ns")  # 100 MHz
# or
clock = Clock(dut.ACLK, 5, units="ns")   # 200 MHz
```

## Makefile Targets

| Target | Description |
|--------|-------------|
| `make` | Run all tests |
| `make TESTCASE=<name>` | Run specific test |
| `make waves` | Open GTKWave |
| `make clean` | Clean build artifacts |
| `make clean_all` | Clean everything |
| `make help` | Show help message |

## Troubleshooting

### Verilator Warnings
Most warnings are suppressed in the Makefile. If you encounter issues:
- Check signal width mismatches
- Verify module instantiation
- Review FSM state encodings

### cocotb Import Errors
```bash
# Ensure cocotb is properly installed
pip3 install --upgrade cocotb

# Check installation
python3 -c "import cocotb; print(cocotb.__version__)"
```

### No Waveforms Generated
Ensure `WAVES=1` is set:
```bash
make WAVES=1
```

### Simulation Hangs
- Check for missing `done` signal assertions
- Verify clock is running
- Add timeout decorators to tests:
```python
@cocotb.test(timeout_time=1000, timeout_unit='ns')
```

## Performance Tips

1. **Reduce waveform size**: Only trace necessary signals
2. **Parallel tests**: Run independent tests concurrently
3. **Optimize FSMs**: Minimize state transitions
4. **Cache results**: Reuse compiled Verilator objects

## Contributing

Improvements welcome! Areas for enhancement:
- More comprehensive coverage metrics
- Protocol compliance checkers
- Performance benchmarking
- Additional test scenarios
- Better error injection

## License

This verification environment is provided as-is for educational and development purposes.

## References

- [AXI4-Lite Specification](https://developer.arm.com/documentation/ihi0022/latest)
- [cocotb Documentation](https://docs.cocotb.org/)
- [Verilator Manual](https://verilator.org/guide/latest/)
- [GTKWave Documentation](http://gtkwave.sourceforge.net/)

## Support

For issues or questions:
1. Check existing documentation
2. Review test logs and waveforms
3. Verify tool versions
4. Consult component documentation

---

**Happy Verifying! 🚀**
