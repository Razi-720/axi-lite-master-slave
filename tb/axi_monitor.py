"""
AXI-Lite Monitor
Observes AXI bus transactions and logs them
"""

import cocotb
from cocotb.triggers import RisingEdge
from collections import namedtuple

# Transaction types
WriteTransaction = namedtuple('WriteTransaction', ['addr', 'data', 'resp'])
ReadTransaction = namedtuple('ReadTransaction', ['addr', 'data', 'resp'])


class AXILiteMonitor:
    """Monitor for AXI-Lite bus transactions"""
    
    def __init__(self, dut, callback=None):
        self.dut = dut
        self.clk = dut.ACLK
        self.callback = callback
        self.write_transactions = []
        self.read_transactions = []
        
    def start(self):
        """Start monitoring in background"""
        cocotb.start_soon(self._monitor_writes())
        cocotb.start_soon(self._monitor_reads())
        cocotb.log.info("Monitor started")
        
    async def _monitor_writes(self):
        """Monitor write transactions on the bus"""
        while True:
            await RisingEdge(self.clk)
            
            # Detect write address phase
            if (self.dut.u_master.M_AXI_AWVALID.value == 1 and 
                self.dut.u_master.M_AXI_AWREADY.value == 1):
                
                addr = int(self.dut.u_master.M_AXI_AWADDR.value)
                
                # Wait for write data
                while True:
                    await RisingEdge(self.clk)
                    if (self.dut.u_master.M_AXI_WVALID.value == 1 and 
                        self.dut.u_master.M_AXI_WREADY.value == 1):
                        data = int(self.dut.u_master.M_AXI_WDATA.value)
                        break
                        
                # Wait for write response
                while True:
                    await RisingEdge(self.clk)
                    if (self.dut.u_master.M_AXI_BVALID.value == 1 and 
                        self.dut.u_master.M_AXI_BREADY.value == 1):
                        resp = int(self.dut.u_master.M_AXI_BRESP.value)
                        break
                        
                txn = WriteTransaction(addr, data, resp)
                self.write_transactions.append(txn)
                
                resp_str = "OKAY" if resp == 0 else "SLVERR" if resp == 2 else f"RESP={resp}"
                cocotb.log.info(f"[MONITOR] Write: addr=0x{addr:08x}, data=0x{data:08x}, resp={resp_str}")
                
                if self.callback:
                    self.callback(txn)
                    
    async def _monitor_reads(self):
        """Monitor read transactions on the bus"""
        while True:
            await RisingEdge(self.clk)
            
            # Detect read address phase
            if (self.dut.u_master.M_AXI_ARVALID.value == 1 and 
                self.dut.u_master.M_AXI_ARREADY.value == 1):
                
                addr = int(self.dut.u_master.M_AXI_ARADDR.value)
                
                # Wait for read data
                while True:
                    await RisingEdge(self.clk)
                    if (self.dut.u_master.M_AXI_RVALID.value == 1 and 
                        self.dut.u_master.M_AXI_RREADY.value == 1):
                        data = int(self.dut.u_master.M_AXI_RDATA.value)
                        resp = int(self.dut.u_master.M_AXI_RRESP.value)
                        break
                        
                txn = ReadTransaction(addr, data, resp)
                self.read_transactions.append(txn)
                
                resp_str = "OKAY" if resp == 0 else "SLVERR" if resp == 2 else f"RESP={resp}"
                cocotb.log.info(f"[MONITOR] Read: addr=0x{addr:08x}, data=0x{data:08x}, resp={resp_str}")
                
                if self.callback:
                    self.callback(txn)
                    
    def get_write_count(self):
        """Return number of monitored write transactions"""
        return len(self.write_transactions)
        
    def get_read_count(self):
        """Return number of monitored read transactions"""
        return len(self.read_transactions)
