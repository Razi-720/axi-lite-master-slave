"""
AXI-Lite Scoreboard
Checks correctness of transactions
"""

import cocotb


class AXILiteScoreboard:
    """Scoreboard for checking AXI-Lite transaction correctness"""
    
    def __init__(self, dut):
        self.dut = dut
        self.expected_memory = {}  # Shadow memory model
        self.errors = []
        self.passed = 0
        self.failed = 0
        
    def expect_write(self, addr, data):
        """
        Record expected write to memory model
        
        Args:
            addr: Write address
            data: Write data
        """
        # Align address to word boundary
        word_addr = (addr >> 2) << 2
        self.expected_memory[word_addr] = data
        cocotb.log.debug(f"[SCOREBOARD] Expected write: addr=0x{word_addr:08x}, data=0x{data:08x}")
        
    def expect_read(self, addr, expected_data):
        """
        Check read data against expected value
        
        Args:
            addr: Read address
            expected_data: Expected read data
        """
        word_addr = (addr >> 2) << 2
        
        if word_addr in self.expected_memory:
            stored_data = self.expected_memory[word_addr]
            if stored_data == expected_data:
                self.passed += 1
                cocotb.log.info(f"[SCOREBOARD] ✓ Read check passed: addr=0x{word_addr:08x}, data=0x{expected_data:08x}")
            else:
                self.failed += 1
                error_msg = f"Read mismatch at 0x{word_addr:08x}: expected=0x{stored_data:08x}, got=0x{expected_data:08x}"
                self.errors.append(error_msg)
                cocotb.log.error(f"[SCOREBOARD] ✗ {error_msg}")
        else:
            self.passed += 1
            cocotb.log.info(f"[SCOREBOARD] ✓ Read from uninitialized addr=0x{word_addr:08x}, data=0x{expected_data:08x}")
            
    def check_write_read(self, addr, write_data, read_data):
        """
        Convenience method to check write-then-read consistency
        
        Args:
            addr: Address
            write_data: Data that was written
            read_data: Data that was read back
        """
        word_addr = (addr >> 2) << 2
        
        if write_data == read_data:
            self.passed += 1
            cocotb.log.info(f"[SCOREBOARD] ✓ Write-read consistency: addr=0x{word_addr:08x}, data=0x{write_data:08x}")
        else:
            self.failed += 1
            error_msg = f"Write-read mismatch at 0x{word_addr:08x}: wrote=0x{write_data:08x}, read=0x{read_data:08x}"
            self.errors.append(error_msg)
            cocotb.log.error(f"[SCOREBOARD] ✗ {error_msg}")
            
    def check_response(self, resp, expected_resp=0):
        """
        Check transaction response
        
        Args:
            resp: Actual response code
            expected_resp: Expected response (0=OKAY, 2=SLVERR)
        """
        if resp == expected_resp:
            self.passed += 1
            resp_str = "OKAY" if resp == 0 else "SLVERR"
            cocotb.log.info(f"[SCOREBOARD] ✓ Response check passed: {resp_str}")
        else:
            self.failed += 1
            exp_str = "OKAY" if expected_resp == 0 else "SLVERR"
            act_str = "OKAY" if resp == 0 else "SLVERR" if resp == 2 else f"RESP={resp}"
            error_msg = f"Response mismatch: expected={exp_str}, got={act_str}"
            self.errors.append(error_msg)
            cocotb.log.error(f"[SCOREBOARD] ✗ {error_msg}")
            
    def report(self):
        """Generate final test report"""
        cocotb.log.info("=" * 60)
        cocotb.log.info("SCOREBOARD REPORT")
        cocotb.log.info("=" * 60)
        cocotb.log.info(f"Passed checks: {self.passed}")
        cocotb.log.info(f"Failed checks: {self.failed}")
        cocotb.log.info(f"Total checks:  {self.passed + self.failed}")
        
        if self.errors:
            cocotb.log.info("\nErrors found:")
            for i, error in enumerate(self.errors, 1):
                cocotb.log.error(f"  {i}. {error}")
        else:
            cocotb.log.info("\n✓ All checks passed!")
            
        cocotb.log.info("=" * 60)
        
        return self.failed == 0
