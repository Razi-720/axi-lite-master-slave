"""
AXI-Lite Driver
Provides methods to initiate read/write transactions
"""

import cocotb
from cocotb.triggers import RisingEdge, Timer
from cocotb.types import LogicArray


class AXILiteDriver:
    """Driver for AXI-Lite Master control interface"""
    
    def __init__(self, dut):
        self.dut = dut
        self.clk = dut.ACLK
        
    async def reset(self):
        """Apply reset to the DUT"""
        self.dut.ARESETn.value = 0
        self.dut.start_write.value = 0
        self.dut.start_read.value = 0
        self.dut.addr_in.value = 0
        self.dut.data_in.value = 0
        
        for _ in range(10):
            await RisingEdge(self.clk)
            
        self.dut.ARESETn.value = 1
        await RisingEdge(self.clk)
        cocotb.log.info("Reset complete")
        
    async def write(self, addr, data):
        """
        Initiate a write transaction
        
        Args:
            addr: Address to write to
            data: Data to write
        """
        await RisingEdge(self.clk)
        
        self.dut.addr_in.value = addr
        self.dut.data_in.value = data
        self.dut.start_write.value = 1
        
        await RisingEdge(self.clk)
        self.dut.start_write.value = 0
        
        # Wait for done
        while self.dut.done.value == 0:
            await RisingEdge(self.clk)
            
        await RisingEdge(self.clk)
        cocotb.log.info(f"Write complete: addr=0x{addr:08x}, data=0x{data:08x}")
        
    async def read(self, addr):
        """
        Initiate a read transaction
        
        Args:
            addr: Address to read from
            
        Returns:
            Read data value
        """
        await RisingEdge(self.clk)
        
        self.dut.addr_in.value = addr
        self.dut.start_read.value = 1
        
        await RisingEdge(self.clk)
        self.dut.start_read.value = 0
        
        # Wait for done
        while self.dut.done.value == 0:
            await RisingEdge(self.clk)
            
        data = int(self.dut.data_out.value)
        await RisingEdge(self.clk)
        
        cocotb.log.info(f"Read complete: addr=0x{addr:08x}, data=0x{data:08x}")
        return data
        
    async def write_burst(self, transactions):
        """
        Perform multiple write transactions
        
        Args:
            transactions: List of (addr, data) tuples
        """
        for addr, data in transactions:
            await self.write(addr, data)
            await Timer(10, units='ns')  # Small delay between transactions
            
    async def read_burst(self, addresses):
        """
        Perform multiple read transactions
        
        Args:
            addresses: List of addresses to read
            
        Returns:
            List of read data values
        """
        results = []
        for addr in addresses:
            data = await self.read(addr)
            results.append(data)
            await Timer(10, units='ns')
        return results
