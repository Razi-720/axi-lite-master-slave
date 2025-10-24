// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "Vtop__pch.h"
#include "Vtop.h"
#include "Vtop___024root.h"

// FUNCTIONS
Vtop__Syms::~Vtop__Syms()
{

    // Tear down scope hierarchy
    __Vhier.remove(0, &__Vscope_axi_lite);
    __Vhier.remove(&__Vscope_axi_lite, &__Vscope_axi_lite__u_master);
    __Vhier.remove(&__Vscope_axi_lite, &__Vscope_axi_lite__u_slave);

}

Vtop__Syms::Vtop__Syms(VerilatedContext* contextp, const char* namep, Vtop* modelp)
    : VerilatedSyms{contextp}
    // Setup internal state of the Syms class
    , __Vm_modelp{modelp}
    // Setup module instances
    , TOP{this, namep}
{
        // Check resources
        Verilated::stackCheck(95);
    // Configure time unit / time precision
    _vm_contextp__->timeunit(-9);
    _vm_contextp__->timeprecision(-12);
    // Setup each module's pointers to their submodules
    // Setup each module's pointer back to symbol table (for public functions)
    TOP.__Vconfigure(true);
    // Setup scopes
    __Vscope_TOP.configure(this, name(), "TOP", "TOP", "<null>", 0, VerilatedScope::SCOPE_OTHER);
    __Vscope_axi_lite.configure(this, name(), "axi_lite", "axi_lite", "axi_lite", -9, VerilatedScope::SCOPE_MODULE);
    __Vscope_axi_lite__u_master.configure(this, name(), "axi_lite.u_master", "u_master", "axi_lite_master", -9, VerilatedScope::SCOPE_MODULE);
    __Vscope_axi_lite__u_slave.configure(this, name(), "axi_lite.u_slave", "u_slave", "axi_lite_slave", -9, VerilatedScope::SCOPE_MODULE);

    // Set up scope hierarchy
    __Vhier.add(0, &__Vscope_axi_lite);
    __Vhier.add(&__Vscope_axi_lite, &__Vscope_axi_lite__u_master);
    __Vhier.add(&__Vscope_axi_lite, &__Vscope_axi_lite__u_slave);

    // Setup export functions
    for (int __Vfinal = 0; __Vfinal < 2; ++__Vfinal) {
        __Vscope_TOP.varInsert(__Vfinal,"ACLK", &(TOP.ACLK), false, VLVT_UINT8,VLVD_IN|VLVF_PUB_RW,0,0);
        __Vscope_TOP.varInsert(__Vfinal,"ARESETn", &(TOP.ARESETn), false, VLVT_UINT8,VLVD_IN|VLVF_PUB_RW,0,0);
        __Vscope_TOP.varInsert(__Vfinal,"addr_in", &(TOP.addr_in), false, VLVT_UINT32,VLVD_IN|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_TOP.varInsert(__Vfinal,"data_in", &(TOP.data_in), false, VLVT_UINT32,VLVD_IN|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_TOP.varInsert(__Vfinal,"data_out", &(TOP.data_out), false, VLVT_UINT32,VLVD_OUT|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_TOP.varInsert(__Vfinal,"done", &(TOP.done), false, VLVT_UINT8,VLVD_OUT|VLVF_PUB_RW,0,0);
        __Vscope_TOP.varInsert(__Vfinal,"start_read", &(TOP.start_read), false, VLVT_UINT8,VLVD_IN|VLVF_PUB_RW,0,0);
        __Vscope_TOP.varInsert(__Vfinal,"start_write", &(TOP.start_write), false, VLVT_UINT8,VLVD_IN|VLVF_PUB_RW,0,0);
        __Vscope_axi_lite.varInsert(__Vfinal,"ACLK", &(TOP.axi_lite__DOT__ACLK), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_axi_lite.varInsert(__Vfinal,"ADDR_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.axi_lite__DOT__ADDR_WIDTH))), true, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_axi_lite.varInsert(__Vfinal,"ARADDR", &(TOP.axi_lite__DOT__ARADDR), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_axi_lite.varInsert(__Vfinal,"ARESETn", &(TOP.axi_lite__DOT__ARESETn), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_axi_lite.varInsert(__Vfinal,"ARREADY", &(TOP.axi_lite__DOT__ARREADY), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_axi_lite.varInsert(__Vfinal,"ARVALID", &(TOP.axi_lite__DOT__ARVALID), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_axi_lite.varInsert(__Vfinal,"AWADDR", &(TOP.axi_lite__DOT__AWADDR), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_axi_lite.varInsert(__Vfinal,"AWREADY", &(TOP.axi_lite__DOT__AWREADY), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_axi_lite.varInsert(__Vfinal,"AWVALID", &(TOP.axi_lite__DOT__AWVALID), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_axi_lite.varInsert(__Vfinal,"BREADY", &(TOP.axi_lite__DOT__BREADY), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_axi_lite.varInsert(__Vfinal,"BRESP", &(TOP.axi_lite__DOT__BRESP), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,1 ,1,0);
        __Vscope_axi_lite.varInsert(__Vfinal,"BVALID", &(TOP.axi_lite__DOT__BVALID), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_axi_lite.varInsert(__Vfinal,"DATA_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.axi_lite__DOT__DATA_WIDTH))), true, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_axi_lite.varInsert(__Vfinal,"RDATA", &(TOP.axi_lite__DOT__RDATA), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_axi_lite.varInsert(__Vfinal,"RREADY", &(TOP.axi_lite__DOT__RREADY), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_axi_lite.varInsert(__Vfinal,"RRESP", &(TOP.axi_lite__DOT__RRESP), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,1 ,1,0);
        __Vscope_axi_lite.varInsert(__Vfinal,"RVALID", &(TOP.axi_lite__DOT__RVALID), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_axi_lite.varInsert(__Vfinal,"WDATA", &(TOP.axi_lite__DOT__WDATA), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_axi_lite.varInsert(__Vfinal,"WREADY", &(TOP.axi_lite__DOT__WREADY), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_axi_lite.varInsert(__Vfinal,"WSTRB", &(TOP.axi_lite__DOT__WSTRB), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,1 ,3,0);
        __Vscope_axi_lite.varInsert(__Vfinal,"WVALID", &(TOP.axi_lite__DOT__WVALID), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_axi_lite.varInsert(__Vfinal,"addr_in", &(TOP.axi_lite__DOT__addr_in), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_axi_lite.varInsert(__Vfinal,"data_in", &(TOP.axi_lite__DOT__data_in), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_axi_lite.varInsert(__Vfinal,"data_out", &(TOP.axi_lite__DOT__data_out), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_axi_lite.varInsert(__Vfinal,"done", &(TOP.axi_lite__DOT__done), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_axi_lite.varInsert(__Vfinal,"start_read", &(TOP.axi_lite__DOT__start_read), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_axi_lite.varInsert(__Vfinal,"start_write", &(TOP.axi_lite__DOT__start_write), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_axi_lite__u_master.varInsert(__Vfinal,"ACLK", &(TOP.axi_lite__DOT__u_master__DOT__ACLK), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_axi_lite__u_master.varInsert(__Vfinal,"ADDR_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.axi_lite__DOT__u_master__DOT__ADDR_WIDTH))), true, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_axi_lite__u_master.varInsert(__Vfinal,"ARESETn", &(TOP.axi_lite__DOT__u_master__DOT__ARESETn), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_axi_lite__u_master.varInsert(__Vfinal,"DATA_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.axi_lite__DOT__u_master__DOT__DATA_WIDTH))), true, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_axi_lite__u_master.varInsert(__Vfinal,"IDLE", const_cast<void*>(static_cast<const void*>(&(TOP.axi_lite__DOT__u_master__DOT__IDLE))), true, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,1 ,2,0);
        __Vscope_axi_lite__u_master.varInsert(__Vfinal,"M_AXI_ARADDR", &(TOP.axi_lite__DOT__u_master__DOT__M_AXI_ARADDR), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_axi_lite__u_master.varInsert(__Vfinal,"M_AXI_ARREADY", &(TOP.axi_lite__DOT__u_master__DOT__M_AXI_ARREADY), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_axi_lite__u_master.varInsert(__Vfinal,"M_AXI_ARVALID", &(TOP.axi_lite__DOT__u_master__DOT__M_AXI_ARVALID), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_axi_lite__u_master.varInsert(__Vfinal,"M_AXI_AWADDR", &(TOP.axi_lite__DOT__u_master__DOT__M_AXI_AWADDR), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_axi_lite__u_master.varInsert(__Vfinal,"M_AXI_AWREADY", &(TOP.axi_lite__DOT__u_master__DOT__M_AXI_AWREADY), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_axi_lite__u_master.varInsert(__Vfinal,"M_AXI_AWVALID", &(TOP.axi_lite__DOT__u_master__DOT__M_AXI_AWVALID), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_axi_lite__u_master.varInsert(__Vfinal,"M_AXI_BREADY", &(TOP.axi_lite__DOT__u_master__DOT__M_AXI_BREADY), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_axi_lite__u_master.varInsert(__Vfinal,"M_AXI_BRESP", &(TOP.axi_lite__DOT__u_master__DOT__M_AXI_BRESP), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,1 ,1,0);
        __Vscope_axi_lite__u_master.varInsert(__Vfinal,"M_AXI_BVALID", &(TOP.axi_lite__DOT__u_master__DOT__M_AXI_BVALID), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_axi_lite__u_master.varInsert(__Vfinal,"M_AXI_RDATA", &(TOP.axi_lite__DOT__u_master__DOT__M_AXI_RDATA), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_axi_lite__u_master.varInsert(__Vfinal,"M_AXI_RREADY", &(TOP.axi_lite__DOT__u_master__DOT__M_AXI_RREADY), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_axi_lite__u_master.varInsert(__Vfinal,"M_AXI_RRESP", &(TOP.axi_lite__DOT__u_master__DOT__M_AXI_RRESP), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,1 ,1,0);
        __Vscope_axi_lite__u_master.varInsert(__Vfinal,"M_AXI_RVALID", &(TOP.axi_lite__DOT__u_master__DOT__M_AXI_RVALID), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_axi_lite__u_master.varInsert(__Vfinal,"M_AXI_WDATA", &(TOP.axi_lite__DOT__u_master__DOT__M_AXI_WDATA), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_axi_lite__u_master.varInsert(__Vfinal,"M_AXI_WREADY", &(TOP.axi_lite__DOT__u_master__DOT__M_AXI_WREADY), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_axi_lite__u_master.varInsert(__Vfinal,"M_AXI_WSTRB", &(TOP.axi_lite__DOT__u_master__DOT__M_AXI_WSTRB), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,1 ,3,0);
        __Vscope_axi_lite__u_master.varInsert(__Vfinal,"M_AXI_WVALID", &(TOP.axi_lite__DOT__u_master__DOT__M_AXI_WVALID), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_axi_lite__u_master.varInsert(__Vfinal,"READ_ADDR", const_cast<void*>(static_cast<const void*>(&(TOP.axi_lite__DOT__u_master__DOT__READ_ADDR))), true, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,1 ,2,0);
        __Vscope_axi_lite__u_master.varInsert(__Vfinal,"READ_DATA", const_cast<void*>(static_cast<const void*>(&(TOP.axi_lite__DOT__u_master__DOT__READ_DATA))), true, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,1 ,2,0);
        __Vscope_axi_lite__u_master.varInsert(__Vfinal,"WRITE_ADDR", const_cast<void*>(static_cast<const void*>(&(TOP.axi_lite__DOT__u_master__DOT__WRITE_ADDR))), true, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,1 ,2,0);
        __Vscope_axi_lite__u_master.varInsert(__Vfinal,"WRITE_DATA", const_cast<void*>(static_cast<const void*>(&(TOP.axi_lite__DOT__u_master__DOT__WRITE_DATA))), true, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,1 ,2,0);
        __Vscope_axi_lite__u_master.varInsert(__Vfinal,"WRITE_RESP", const_cast<void*>(static_cast<const void*>(&(TOP.axi_lite__DOT__u_master__DOT__WRITE_RESP))), true, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,1 ,2,0);
        __Vscope_axi_lite__u_master.varInsert(__Vfinal,"addr_in", &(TOP.axi_lite__DOT__u_master__DOT__addr_in), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_axi_lite__u_master.varInsert(__Vfinal,"data_in", &(TOP.axi_lite__DOT__u_master__DOT__data_in), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_axi_lite__u_master.varInsert(__Vfinal,"data_out", &(TOP.axi_lite__DOT__u_master__DOT__data_out), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_axi_lite__u_master.varInsert(__Vfinal,"done", &(TOP.axi_lite__DOT__u_master__DOT__done), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_axi_lite__u_master.varInsert(__Vfinal,"next_state", &(TOP.axi_lite__DOT__u_master__DOT__next_state), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,1 ,2,0);
        __Vscope_axi_lite__u_master.varInsert(__Vfinal,"start_read", &(TOP.axi_lite__DOT__u_master__DOT__start_read), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_axi_lite__u_master.varInsert(__Vfinal,"start_write", &(TOP.axi_lite__DOT__u_master__DOT__start_write), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_axi_lite__u_master.varInsert(__Vfinal,"state", &(TOP.axi_lite__DOT__u_master__DOT__state), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,1 ,2,0);
        __Vscope_axi_lite__u_slave.varInsert(__Vfinal,"ACLK", &(TOP.axi_lite__DOT__u_slave__DOT__ACLK), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_axi_lite__u_slave.varInsert(__Vfinal,"ADDR_LSB", const_cast<void*>(static_cast<const void*>(&(TOP.axi_lite__DOT__u_slave__DOT__ADDR_LSB))), true, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_axi_lite__u_slave.varInsert(__Vfinal,"ADDR_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.axi_lite__DOT__u_slave__DOT__ADDR_WIDTH))), true, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_axi_lite__u_slave.varInsert(__Vfinal,"ARESETn", &(TOP.axi_lite__DOT__u_slave__DOT__ARESETn), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_axi_lite__u_slave.varInsert(__Vfinal,"DATA_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.axi_lite__DOT__u_slave__DOT__DATA_WIDTH))), true, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_axi_lite__u_slave.varInsert(__Vfinal,"REG_COUNT", const_cast<void*>(static_cast<const void*>(&(TOP.axi_lite__DOT__u_slave__DOT__REG_COUNT))), true, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_axi_lite__u_slave.varInsert(__Vfinal,"STRB_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.axi_lite__DOT__u_slave__DOT__STRB_WIDTH))), true, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_axi_lite__u_slave.varInsert(__Vfinal,"S_AXI_ARADDR", &(TOP.axi_lite__DOT__u_slave__DOT__S_AXI_ARADDR), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_axi_lite__u_slave.varInsert(__Vfinal,"S_AXI_ARREADY", &(TOP.axi_lite__DOT__u_slave__DOT__S_AXI_ARREADY), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_axi_lite__u_slave.varInsert(__Vfinal,"S_AXI_ARVALID", &(TOP.axi_lite__DOT__u_slave__DOT__S_AXI_ARVALID), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_axi_lite__u_slave.varInsert(__Vfinal,"S_AXI_AWADDR", &(TOP.axi_lite__DOT__u_slave__DOT__S_AXI_AWADDR), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_axi_lite__u_slave.varInsert(__Vfinal,"S_AXI_AWREADY", &(TOP.axi_lite__DOT__u_slave__DOT__S_AXI_AWREADY), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_axi_lite__u_slave.varInsert(__Vfinal,"S_AXI_AWVALID", &(TOP.axi_lite__DOT__u_slave__DOT__S_AXI_AWVALID), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_axi_lite__u_slave.varInsert(__Vfinal,"S_AXI_BREADY", &(TOP.axi_lite__DOT__u_slave__DOT__S_AXI_BREADY), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_axi_lite__u_slave.varInsert(__Vfinal,"S_AXI_BRESP", &(TOP.axi_lite__DOT__u_slave__DOT__S_AXI_BRESP), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,1 ,1,0);
        __Vscope_axi_lite__u_slave.varInsert(__Vfinal,"S_AXI_BVALID", &(TOP.axi_lite__DOT__u_slave__DOT__S_AXI_BVALID), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_axi_lite__u_slave.varInsert(__Vfinal,"S_AXI_RDATA", &(TOP.axi_lite__DOT__u_slave__DOT__S_AXI_RDATA), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_axi_lite__u_slave.varInsert(__Vfinal,"S_AXI_RREADY", &(TOP.axi_lite__DOT__u_slave__DOT__S_AXI_RREADY), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_axi_lite__u_slave.varInsert(__Vfinal,"S_AXI_RRESP", &(TOP.axi_lite__DOT__u_slave__DOT__S_AXI_RRESP), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,1 ,1,0);
        __Vscope_axi_lite__u_slave.varInsert(__Vfinal,"S_AXI_RVALID", &(TOP.axi_lite__DOT__u_slave__DOT__S_AXI_RVALID), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_axi_lite__u_slave.varInsert(__Vfinal,"S_AXI_WDATA", &(TOP.axi_lite__DOT__u_slave__DOT__S_AXI_WDATA), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_axi_lite__u_slave.varInsert(__Vfinal,"S_AXI_WREADY", &(TOP.axi_lite__DOT__u_slave__DOT__S_AXI_WREADY), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_axi_lite__u_slave.varInsert(__Vfinal,"S_AXI_WSTRB", &(TOP.axi_lite__DOT__u_slave__DOT__S_AXI_WSTRB), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,1 ,3,0);
        __Vscope_axi_lite__u_slave.varInsert(__Vfinal,"S_AXI_WVALID", &(TOP.axi_lite__DOT__u_slave__DOT__S_AXI_WVALID), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_axi_lite__u_slave.varInsert(__Vfinal,"araddr_q", &(TOP.axi_lite__DOT__u_slave__DOT__araddr_q), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_axi_lite__u_slave.varInsert(__Vfinal,"araddr_valid_q", &(TOP.axi_lite__DOT__u_slave__DOT__araddr_valid_q), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_axi_lite__u_slave.varInsert(__Vfinal,"aw_en", &(TOP.axi_lite__DOT__u_slave__DOT__aw_en), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_axi_lite__u_slave.varInsert(__Vfinal,"awaddr_q", &(TOP.axi_lite__DOT__u_slave__DOT__awaddr_q), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_axi_lite__u_slave.varInsert(__Vfinal,"awaddr_valid_q", &(TOP.axi_lite__DOT__u_slave__DOT__awaddr_valid_q), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_axi_lite__u_slave.varInsert(__Vfinal,"i", &(TOP.axi_lite__DOT__u_slave__DOT__i), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_axi_lite__u_slave.varInsert(__Vfinal,"r_word_addr", &(TOP.axi_lite__DOT__u_slave__DOT__r_word_addr), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_axi_lite__u_slave.varInsert(__Vfinal,"regfile", &(TOP.axi_lite__DOT__u_slave__DOT__regfile), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,1,1 ,0,3 ,31,0);
        __Vscope_axi_lite__u_slave.varInsert(__Vfinal,"word_addr", &(TOP.axi_lite__DOT__u_slave__DOT__word_addr), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,0,1 ,31,0);
    }
}
