"""
Main Test Suite for AXI-Lite
Uses cocotb for verification with modular driver/monitor/scoreboard
"""

import cocotb
from cocotb.clock import Clock
from cocotb.triggers import RisingEdge, Timer
import random

from axi_driver import AXILiteDriver
from axi_monitor import AXILiteMonitor
from axi_scoreboard import AXILiteScoreboard


@cocotb.test()
async def test_basic_write_read(dut):
    """Test basic single write and read operations"""
    
    # Create clock
    clock = Clock(dut.ACLK, 10, units="ns")  # 100MHz
    cocotb.start_soon(clock.start())
    
    # Instantiate testbench components
    driver = AXILiteDriver(dut)
    monitor = AXILiteMonitor(dut)
    scoreboard = AXILiteScoreboard(dut)
    
    # Start monitor
    monitor.start()
    
    # Reset
    await driver.reset()
    
    # Test single write/read
    test_addr = 0x00000000
    test_data = 0xDEADBEEF
    
    cocotb.log.info("=" * 60)
    cocotb.log.info("TEST: Basic Write/Read")
    cocotb.log.info("=" * 60)
    
    await driver.write(test_addr, test_data)
    scoreboard.expect_write(test_addr, test_data)
    
    await Timer(50, units='ns')
    
    read_data = await driver.read(test_addr)
    scoreboard.check_write_read(test_addr, test_data, read_data)
    
    await Timer(100, units='ns')
    
    # Check monitor captured transactions
    assert monitor.get_write_count() == 1, "Monitor should capture 1 write"
    assert monitor.get_read_count() == 1, "Monitor should capture 1 read"
    
    scoreboard.report()
    assert scoreboard.failed == 0, "Test failed with errors"


@cocotb.test()
async def test_multiple_registers(dut):
    """Test writing and reading multiple registers"""
    
    clock = Clock(dut.ACLK, 10, units="ns")
    cocotb.start_soon(clock.start())
    
    driver = AXILiteDriver(dut)
    monitor = AXILiteMonitor(dut)
    scoreboard = AXILiteScoreboard(dut)
    
    monitor.start()
    await driver.reset()
    
    cocotb.log.info("=" * 60)
    cocotb.log.info("TEST: Multiple Registers")
    cocotb.log.info("=" * 60)
    
    # Test data for 4 registers
    test_data = [
        (0x00000000, 0x11111111),
        (0x00000004, 0x22222222),
        (0x00000008, 0x33333333),
        (0x0000000C, 0x44444444),
    ]
    
    # Write to all registers
    cocotb.log.info("Writing to all registers...")
    for addr, data in test_data:
        await driver.write(addr, data)
        scoreboard.expect_write(addr, data)
        await Timer(20, units='ns')
    
    # Read back all registers
    cocotb.log.info("Reading back all registers...")
    for addr, expected_data in test_data:
        read_data = await driver.read(addr)
        scoreboard.check_write_read(addr, expected_data, read_data)
        await Timer(20, units='ns')
    
    await Timer(100, units='ns')
    
    assert monitor.get_write_count() == 4, "Should capture 4 writes"
    assert monitor.get_read_count() == 4, "Should capture 4 reads"
    
    scoreboard.report()
    assert scoreboard.failed == 0, "Test failed with errors"


@cocotb.test()
async def test_read_write_patterns(dut):
    """Test various data patterns"""
    
    clock = Clock(dut.ACLK, 10, units="ns")
    cocotb.start_soon(clock.start())
    
    driver = AXILiteDriver(dut)
    monitor = AXILiteMonitor(dut)
    scoreboard = AXILiteScoreboard(dut)
    
    monitor.start()
    await driver.reset()
    
    cocotb.log.info("=" * 60)
    cocotb.log.info("TEST: Data Patterns")
    cocotb.log.info("=" * 60)
    
    # Test patterns
    patterns = [
        0x00000000,  # All zeros
        0xFFFFFFFF,  # All ones
        0xAAAAAAAA,  # Alternating 1010
        0x55555555,  # Alternating 0101
        0x12345678,  # Incrementing nibbles
        0xF0F0F0F0,  # Alternating bytes
    ]
    
    addr = 0x00000000
    
    for pattern in patterns:
        cocotb.log.info(f"Testing pattern: 0x{pattern:08x}")
        
        await driver.write(addr, pattern)
        scoreboard.expect_write(addr, pattern)
        await Timer(20, units='ns')
        
        read_data = await driver.read(addr)
        scoreboard.check_write_read(addr, pattern, read_data)
        await Timer(20, units='ns')
    
    await Timer(100, units='ns')
    
    scoreboard.report()
    assert scoreboard.failed == 0, "Test failed with errors"


@cocotb.test()
async def test_random_transactions(dut):
    """Test random write/read transactions"""
    
    clock = Clock(dut.ACLK, 10, units="ns")
    cocotb.start_soon(clock.start())
    
    driver = AXILiteDriver(dut)
    monitor = AXILiteMonitor(dut)
    scoreboard = AXILiteScoreboard(dut)
    
    monitor.start()
    await driver.reset()
    
    cocotb.log.info("=" * 60)
    cocotb.log.info("TEST: Random Transactions")
    cocotb.log.info("=" * 60)
    
    # Generate random transactions
    num_transactions = 20
    valid_addresses = [0x00, 0x04, 0x08, 0x0C]
    
    for i in range(num_transactions):
        addr = random.choice(valid_addresses)
        data = random.randint(0, 0xFFFFFFFF)
        
        cocotb.log.info(f"Transaction {i+1}/{num_transactions}")
        
        await driver.write(addr, data)
        scoreboard.expect_write(addr, data)
        await Timer(20, units='ns')
        
        read_data = await driver.read(addr)
        scoreboard.check_write_read(addr, data, read_data)
        await Timer(20, units='ns')
    
    await Timer(100, units='ns')
    
    cocotb.log.info(f"Completed {num_transactions} random transactions")
    
    scoreboard.report()
    assert scoreboard.failed == 0, "Test failed with errors"


@cocotb.test()
async def test_burst_operations(dut):
    """Test burst write and read operations"""
    
    clock = Clock(dut.ACLK, 10, units="ns")
    cocotb.start_soon(clock.start())
    
    driver = AXILiteDriver(dut)
    monitor = AXILiteMonitor(dut)
    scoreboard = AXILiteScoreboard(dut)
    
    monitor.start()
    await driver.reset()
    
    cocotb.log.info("=" * 60)
    cocotb.log.info("TEST: Burst Operations")
    cocotb.log.info("=" * 60)
    
    # Burst write
    write_transactions = [
        (0x00, 0xAAAAAAAA),
        (0x04, 0xBBBBBBBB),
        (0x08, 0xCCCCCCCC),
        (0x0C, 0xDDDDDDDD),
    ]
    
    cocotb.log.info("Performing burst writes...")
    await driver.write_burst(write_transactions)
    
    for addr, data in write_transactions:
        scoreboard.expect_write(addr, data)
    
    await Timer(50, units='ns')
    
    # Burst read
    cocotb.log.info("Performing burst reads...")
    addresses = [addr for addr, _ in write_transactions]
    read_results = await driver.read_burst(addresses)
    
    # Check results
    for (addr, expected_data), read_data in zip(write_transactions, read_results):
        scoreboard.check_write_read(addr, expected_data, read_data)
    
    await Timer(100, units='ns')
    
    scoreboard.report()
    assert scoreboard.failed == 0, "Test failed with errors"


@cocotb.test()
async def test_address_decode_error(dut):
    """Test out-of-range address access"""
    
    clock = Clock(dut.ACLK, 10, units="ns")
    cocotb.start_soon(clock.start())
    
    driver = AXILiteDriver(dut)
    monitor = AXILiteMonitor(dut)
    scoreboard = AXILiteScoreboard(dut)
    
    monitor.start()
    await driver.reset()
    
    cocotb.log.info("=" * 60)
    cocotb.log.info("TEST: Address Decode Error")
    cocotb.log.info("=" * 60)
    
    # Valid write
    valid_addr = 0x00000000
    await driver.write(valid_addr, 0xABCDEF01)
    await Timer(50, units='ns')
    
    # Out-of-range address (should return SLVERR)
    invalid_addr = 0x00000100
    cocotb.log.info(f"Attempting write to invalid address: 0x{invalid_addr:08x}")
    await driver.write(invalid_addr, 0xDEADBEEF)
    await Timer(50, units='ns')
    
    cocotb.log.info(f"Attempting read from invalid address: 0x{invalid_addr:08x}")
    read_data = await driver.read(invalid_addr)
    await Timer(50, units='ns')
    
    # Check last transactions had error response
    if len(monitor.write_transactions) > 0:
        last_write = monitor.write_transactions[-1]
        scoreboard.check_response(last_write.resp, expected_resp=2)  # SLVERR
    
    if len(monitor.read_transactions) > 0:
        last_read = monitor.read_transactions[-1]
        scoreboard.check_response(last_read.resp, expected_resp=2)  # SLVERR
    
    await Timer(100, units='ns')
    
    scoreboard.report()


@cocotb.test()
async def test_back_to_back_transactions(dut):
    """Test back-to-back transactions with minimal delay"""
    
    clock = Clock(dut.ACLK, 10, units="ns")
    cocotb.start_soon(clock.start())
    
    driver = AXILiteDriver(dut)
    monitor = AXILiteMonitor(dut)
    scoreboard = AXILiteScoreboard(dut)
    
    monitor.start()
    await driver.reset()
    
    cocotb.log.info("=" * 60)
    cocotb.log.info("TEST: Back-to-Back Transactions")
    cocotb.log.info("=" * 60)
    
    # Rapid fire transactions
    for i in range(10):
        addr = (i % 4) * 4  # Cycle through 4 registers
        data = 0x1000 + i
        
        await driver.write(addr, data)
        scoreboard.expect_write(addr, data)
        
        read_data = await driver.read(addr)
        scoreboard.check_write_read(addr, data, read_data)
    
    await Timer(100, units='ns')
    
    cocotb.log.info("Completed back-to-back transactions")
    
    scoreboard.report()
    assert scoreboard.failed == 0, "Test failed with errors"
