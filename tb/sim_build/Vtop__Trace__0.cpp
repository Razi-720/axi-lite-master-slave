// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtop__Syms.h"


void Vtop___024root__trace_chg_0_sub_0(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vtop___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_0\n"); );
    // Init
    Vtop___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtop___024root*>(voidSelf);
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    Vtop___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vtop___024root__trace_chg_0_sub_0(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_0_sub_0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    bufp->chgBit(oldp+0,(vlSelfRef.ACLK));
    bufp->chgBit(oldp+1,(vlSelfRef.ARESETn));
    bufp->chgBit(oldp+2,(vlSelfRef.start_write));
    bufp->chgBit(oldp+3,(vlSelfRef.start_read));
    bufp->chgIData(oldp+4,(vlSelfRef.addr_in),32);
    bufp->chgIData(oldp+5,(vlSelfRef.data_in),32);
    bufp->chgIData(oldp+6,(vlSelfRef.data_out),32);
    bufp->chgBit(oldp+7,(vlSelfRef.done));
    bufp->chgBit(oldp+8,(vlSelfRef.axi_lite__DOT__ACLK));
    bufp->chgBit(oldp+9,(vlSelfRef.axi_lite__DOT__ARESETn));
    bufp->chgBit(oldp+10,(vlSelfRef.axi_lite__DOT__start_write));
    bufp->chgBit(oldp+11,(vlSelfRef.axi_lite__DOT__start_read));
    bufp->chgIData(oldp+12,(vlSelfRef.axi_lite__DOT__addr_in),32);
    bufp->chgIData(oldp+13,(vlSelfRef.axi_lite__DOT__data_in),32);
    bufp->chgIData(oldp+14,(vlSelfRef.axi_lite__DOT__data_out),32);
    bufp->chgBit(oldp+15,(vlSelfRef.axi_lite__DOT__done));
    bufp->chgIData(oldp+16,(vlSelfRef.axi_lite__DOT__AWADDR),32);
    bufp->chgBit(oldp+17,(vlSelfRef.axi_lite__DOT__AWVALID));
    bufp->chgBit(oldp+18,(vlSelfRef.axi_lite__DOT__AWREADY));
    bufp->chgIData(oldp+19,(vlSelfRef.axi_lite__DOT__WDATA),32);
    bufp->chgCData(oldp+20,(vlSelfRef.axi_lite__DOT__WSTRB),4);
    bufp->chgBit(oldp+21,(vlSelfRef.axi_lite__DOT__WVALID));
    bufp->chgBit(oldp+22,(vlSelfRef.axi_lite__DOT__WREADY));
    bufp->chgCData(oldp+23,(vlSelfRef.axi_lite__DOT__BRESP),2);
    bufp->chgBit(oldp+24,(vlSelfRef.axi_lite__DOT__BVALID));
    bufp->chgBit(oldp+25,(vlSelfRef.axi_lite__DOT__BREADY));
    bufp->chgIData(oldp+26,(vlSelfRef.axi_lite__DOT__ARADDR),32);
    bufp->chgBit(oldp+27,(vlSelfRef.axi_lite__DOT__ARVALID));
    bufp->chgBit(oldp+28,(vlSelfRef.axi_lite__DOT__ARREADY));
    bufp->chgIData(oldp+29,(vlSelfRef.axi_lite__DOT__RDATA),32);
    bufp->chgCData(oldp+30,(vlSelfRef.axi_lite__DOT__RRESP),2);
    bufp->chgBit(oldp+31,(vlSelfRef.axi_lite__DOT__RVALID));
    bufp->chgBit(oldp+32,(vlSelfRef.axi_lite__DOT__RREADY));
    bufp->chgBit(oldp+33,(vlSelfRef.axi_lite__DOT__u_master__DOT__ACLK));
    bufp->chgBit(oldp+34,(vlSelfRef.axi_lite__DOT__u_master__DOT__ARESETn));
    bufp->chgIData(oldp+35,(vlSelfRef.axi_lite__DOT__u_master__DOT__M_AXI_AWADDR),32);
    bufp->chgBit(oldp+36,(vlSelfRef.axi_lite__DOT__u_master__DOT__M_AXI_AWVALID));
    bufp->chgBit(oldp+37,(vlSelfRef.axi_lite__DOT__u_master__DOT__M_AXI_AWREADY));
    bufp->chgIData(oldp+38,(vlSelfRef.axi_lite__DOT__u_master__DOT__M_AXI_WDATA),32);
    bufp->chgCData(oldp+39,(vlSelfRef.axi_lite__DOT__u_master__DOT__M_AXI_WSTRB),4);
    bufp->chgBit(oldp+40,(vlSelfRef.axi_lite__DOT__u_master__DOT__M_AXI_WVALID));
    bufp->chgBit(oldp+41,(vlSelfRef.axi_lite__DOT__u_master__DOT__M_AXI_WREADY));
    bufp->chgCData(oldp+42,(vlSelfRef.axi_lite__DOT__u_master__DOT__M_AXI_BRESP),2);
    bufp->chgBit(oldp+43,(vlSelfRef.axi_lite__DOT__u_master__DOT__M_AXI_BVALID));
    bufp->chgBit(oldp+44,(vlSelfRef.axi_lite__DOT__u_master__DOT__M_AXI_BREADY));
    bufp->chgIData(oldp+45,(vlSelfRef.axi_lite__DOT__u_master__DOT__M_AXI_ARADDR),32);
    bufp->chgBit(oldp+46,(vlSelfRef.axi_lite__DOT__u_master__DOT__M_AXI_ARVALID));
    bufp->chgBit(oldp+47,(vlSelfRef.axi_lite__DOT__u_master__DOT__M_AXI_ARREADY));
    bufp->chgIData(oldp+48,(vlSelfRef.axi_lite__DOT__u_master__DOT__M_AXI_RDATA),32);
    bufp->chgCData(oldp+49,(vlSelfRef.axi_lite__DOT__u_master__DOT__M_AXI_RRESP),2);
    bufp->chgBit(oldp+50,(vlSelfRef.axi_lite__DOT__u_master__DOT__M_AXI_RVALID));
    bufp->chgBit(oldp+51,(vlSelfRef.axi_lite__DOT__u_master__DOT__M_AXI_RREADY));
    bufp->chgBit(oldp+52,(vlSelfRef.axi_lite__DOT__u_master__DOT__start_write));
    bufp->chgBit(oldp+53,(vlSelfRef.axi_lite__DOT__u_master__DOT__start_read));
    bufp->chgIData(oldp+54,(vlSelfRef.axi_lite__DOT__u_master__DOT__addr_in),32);
    bufp->chgIData(oldp+55,(vlSelfRef.axi_lite__DOT__u_master__DOT__data_in),32);
    bufp->chgIData(oldp+56,(vlSelfRef.axi_lite__DOT__u_master__DOT__data_out),32);
    bufp->chgBit(oldp+57,(vlSelfRef.axi_lite__DOT__u_master__DOT__done));
    bufp->chgCData(oldp+58,(vlSelfRef.axi_lite__DOT__u_master__DOT__state),3);
    bufp->chgCData(oldp+59,(vlSelfRef.axi_lite__DOT__u_master__DOT__next_state),3);
    bufp->chgBit(oldp+60,(vlSelfRef.axi_lite__DOT__u_slave__DOT__ACLK));
    bufp->chgBit(oldp+61,(vlSelfRef.axi_lite__DOT__u_slave__DOT__ARESETn));
    bufp->chgIData(oldp+62,(vlSelfRef.axi_lite__DOT__u_slave__DOT__S_AXI_AWADDR),32);
    bufp->chgBit(oldp+63,(vlSelfRef.axi_lite__DOT__u_slave__DOT__S_AXI_AWVALID));
    bufp->chgBit(oldp+64,(vlSelfRef.axi_lite__DOT__u_slave__DOT__S_AXI_AWREADY));
    bufp->chgIData(oldp+65,(vlSelfRef.axi_lite__DOT__u_slave__DOT__S_AXI_WDATA),32);
    bufp->chgCData(oldp+66,(vlSelfRef.axi_lite__DOT__u_slave__DOT__S_AXI_WSTRB),4);
    bufp->chgBit(oldp+67,(vlSelfRef.axi_lite__DOT__u_slave__DOT__S_AXI_WVALID));
    bufp->chgBit(oldp+68,(vlSelfRef.axi_lite__DOT__u_slave__DOT__S_AXI_WREADY));
    bufp->chgCData(oldp+69,(vlSelfRef.axi_lite__DOT__u_slave__DOT__S_AXI_BRESP),2);
    bufp->chgBit(oldp+70,(vlSelfRef.axi_lite__DOT__u_slave__DOT__S_AXI_BVALID));
    bufp->chgBit(oldp+71,(vlSelfRef.axi_lite__DOT__u_slave__DOT__S_AXI_BREADY));
    bufp->chgIData(oldp+72,(vlSelfRef.axi_lite__DOT__u_slave__DOT__S_AXI_ARADDR),32);
    bufp->chgBit(oldp+73,(vlSelfRef.axi_lite__DOT__u_slave__DOT__S_AXI_ARVALID));
    bufp->chgBit(oldp+74,(vlSelfRef.axi_lite__DOT__u_slave__DOT__S_AXI_ARREADY));
    bufp->chgIData(oldp+75,(vlSelfRef.axi_lite__DOT__u_slave__DOT__S_AXI_RDATA),32);
    bufp->chgCData(oldp+76,(vlSelfRef.axi_lite__DOT__u_slave__DOT__S_AXI_RRESP),2);
    bufp->chgBit(oldp+77,(vlSelfRef.axi_lite__DOT__u_slave__DOT__S_AXI_RVALID));
    bufp->chgBit(oldp+78,(vlSelfRef.axi_lite__DOT__u_slave__DOT__S_AXI_RREADY));
    bufp->chgIData(oldp+79,(vlSelfRef.axi_lite__DOT__u_slave__DOT__regfile[0]),32);
    bufp->chgIData(oldp+80,(vlSelfRef.axi_lite__DOT__u_slave__DOT__regfile[1]),32);
    bufp->chgIData(oldp+81,(vlSelfRef.axi_lite__DOT__u_slave__DOT__regfile[2]),32);
    bufp->chgIData(oldp+82,(vlSelfRef.axi_lite__DOT__u_slave__DOT__regfile[3]),32);
    bufp->chgBit(oldp+83,(vlSelfRef.axi_lite__DOT__u_slave__DOT__aw_en));
    bufp->chgIData(oldp+84,(vlSelfRef.axi_lite__DOT__u_slave__DOT__awaddr_q),32);
    bufp->chgBit(oldp+85,(vlSelfRef.axi_lite__DOT__u_slave__DOT__awaddr_valid_q));
    bufp->chgBit(oldp+86,(vlSelfRef.axi_lite__DOT__u_slave__DOT__araddr_valid_q));
    bufp->chgIData(oldp+87,(vlSelfRef.axi_lite__DOT__u_slave__DOT__araddr_q),32);
    bufp->chgIData(oldp+88,(vlSelfRef.axi_lite__DOT__u_slave__DOT__i),32);
    bufp->chgIData(oldp+89,(vlSelfRef.axi_lite__DOT__u_slave__DOT__word_addr),32);
    bufp->chgIData(oldp+90,(vlSelfRef.axi_lite__DOT__u_slave__DOT__r_word_addr),32);
}

void Vtop___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_cleanup\n"); );
    // Init
    Vtop___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtop___024root*>(voidSelf);
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VlUnpacked<CData/*0:0*/, 1> __Vm_traceActivity;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        __Vm_traceActivity[__Vi0] = 0;
    }
    // Body
    vlSymsp->__Vm_activity = false;
    __Vm_traceActivity[0U] = 0U;
}
