// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "Vtop__pch.h"
#include "Vtop___024root.h"

void Vtop___024root___ico_sequent__TOP__0(Vtop___024root* vlSelf);

void Vtop___024root___eval_ico(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_ico\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VicoTriggered.word(0U))) {
        Vtop___024root___ico_sequent__TOP__0(vlSelf);
    }
}

extern const VlUnpacked<CData/*2:0*/, 1024> Vtop__ConstPool__TABLE_h732f3fa2_0;

VL_INLINE_OPT void Vtop___024root___ico_sequent__TOP__0(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___ico_sequent__TOP__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    SData/*9:0*/ __Vtableidx1;
    __Vtableidx1 = 0;
    // Body
    vlSelfRef.data_out = vlSelfRef.axi_lite__DOT__u_master__DOT__data_out;
    vlSelfRef.axi_lite__DOT__data_out = vlSelfRef.axi_lite__DOT__u_master__DOT__data_out;
    vlSelfRef.done = vlSelfRef.axi_lite__DOT__u_master__DOT__done;
    vlSelfRef.axi_lite__DOT__done = vlSelfRef.axi_lite__DOT__u_master__DOT__done;
    vlSelfRef.axi_lite__DOT__start_write = vlSelfRef.start_write;
    vlSelfRef.axi_lite__DOT__start_read = vlSelfRef.start_read;
    vlSelfRef.axi_lite__DOT__addr_in = vlSelfRef.addr_in;
    vlSelfRef.axi_lite__DOT__data_in = vlSelfRef.data_in;
    vlSelfRef.axi_lite__DOT__BRESP = vlSelfRef.axi_lite__DOT__u_slave__DOT__S_AXI_BRESP;
    vlSelfRef.axi_lite__DOT__RDATA = vlSelfRef.axi_lite__DOT__u_slave__DOT__S_AXI_RDATA;
    vlSelfRef.axi_lite__DOT__RRESP = vlSelfRef.axi_lite__DOT__u_slave__DOT__S_AXI_RRESP;
    vlSelfRef.axi_lite__DOT__AWADDR = vlSelfRef.axi_lite__DOT__u_master__DOT__M_AXI_AWADDR;
    vlSelfRef.axi_lite__DOT__AWVALID = vlSelfRef.axi_lite__DOT__u_master__DOT__M_AXI_AWVALID;
    vlSelfRef.axi_lite__DOT__WDATA = vlSelfRef.axi_lite__DOT__u_master__DOT__M_AXI_WDATA;
    vlSelfRef.axi_lite__DOT__WSTRB = vlSelfRef.axi_lite__DOT__u_master__DOT__M_AXI_WSTRB;
    vlSelfRef.axi_lite__DOT__WVALID = vlSelfRef.axi_lite__DOT__u_master__DOT__M_AXI_WVALID;
    vlSelfRef.axi_lite__DOT__BREADY = vlSelfRef.axi_lite__DOT__u_master__DOT__M_AXI_BREADY;
    vlSelfRef.axi_lite__DOT__ARADDR = vlSelfRef.axi_lite__DOT__u_master__DOT__M_AXI_ARADDR;
    vlSelfRef.axi_lite__DOT__ARVALID = vlSelfRef.axi_lite__DOT__u_master__DOT__M_AXI_ARVALID;
    vlSelfRef.axi_lite__DOT__RREADY = vlSelfRef.axi_lite__DOT__u_master__DOT__M_AXI_RREADY;
    vlSelfRef.axi_lite__DOT__ACLK = vlSelfRef.ACLK;
    vlSelfRef.axi_lite__DOT__ARESETn = vlSelfRef.ARESETn;
    vlSelfRef.axi_lite__DOT__AWREADY = vlSelfRef.axi_lite__DOT__u_slave__DOT__S_AXI_AWREADY;
    vlSelfRef.axi_lite__DOT__WREADY = vlSelfRef.axi_lite__DOT__u_slave__DOT__S_AXI_WREADY;
    vlSelfRef.axi_lite__DOT__BVALID = vlSelfRef.axi_lite__DOT__u_slave__DOT__S_AXI_BVALID;
    vlSelfRef.axi_lite__DOT__ARREADY = vlSelfRef.axi_lite__DOT__u_slave__DOT__S_AXI_ARREADY;
    vlSelfRef.axi_lite__DOT__RVALID = vlSelfRef.axi_lite__DOT__u_slave__DOT__S_AXI_RVALID;
    vlSelfRef.axi_lite__DOT__u_master__DOT__start_write 
        = vlSelfRef.axi_lite__DOT__start_write;
    vlSelfRef.axi_lite__DOT__u_master__DOT__start_read 
        = vlSelfRef.axi_lite__DOT__start_read;
    vlSelfRef.axi_lite__DOT__u_master__DOT__addr_in 
        = vlSelfRef.axi_lite__DOT__addr_in;
    vlSelfRef.axi_lite__DOT__u_master__DOT__data_in 
        = vlSelfRef.axi_lite__DOT__data_in;
    vlSelfRef.axi_lite__DOT__u_master__DOT__M_AXI_BRESP 
        = vlSelfRef.axi_lite__DOT__BRESP;
    vlSelfRef.axi_lite__DOT__u_master__DOT__M_AXI_RDATA 
        = vlSelfRef.axi_lite__DOT__RDATA;
    vlSelfRef.axi_lite__DOT__u_master__DOT__M_AXI_RRESP 
        = vlSelfRef.axi_lite__DOT__RRESP;
    vlSelfRef.axi_lite__DOT__u_slave__DOT__S_AXI_AWADDR 
        = vlSelfRef.axi_lite__DOT__AWADDR;
    vlSelfRef.axi_lite__DOT__u_slave__DOT__S_AXI_AWVALID 
        = vlSelfRef.axi_lite__DOT__AWVALID;
    vlSelfRef.axi_lite__DOT__u_slave__DOT__S_AXI_WDATA 
        = vlSelfRef.axi_lite__DOT__WDATA;
    vlSelfRef.axi_lite__DOT__u_slave__DOT__S_AXI_WSTRB 
        = vlSelfRef.axi_lite__DOT__WSTRB;
    vlSelfRef.axi_lite__DOT__u_slave__DOT__S_AXI_WVALID 
        = vlSelfRef.axi_lite__DOT__WVALID;
    vlSelfRef.axi_lite__DOT__u_slave__DOT__S_AXI_BREADY 
        = vlSelfRef.axi_lite__DOT__BREADY;
    vlSelfRef.axi_lite__DOT__u_slave__DOT__S_AXI_ARADDR 
        = vlSelfRef.axi_lite__DOT__ARADDR;
    vlSelfRef.axi_lite__DOT__u_slave__DOT__S_AXI_ARVALID 
        = vlSelfRef.axi_lite__DOT__ARVALID;
    vlSelfRef.axi_lite__DOT__u_slave__DOT__S_AXI_RREADY 
        = vlSelfRef.axi_lite__DOT__RREADY;
    vlSelfRef.axi_lite__DOT__u_master__DOT__ACLK = vlSelfRef.axi_lite__DOT__ACLK;
    vlSelfRef.axi_lite__DOT__u_slave__DOT__ACLK = vlSelfRef.axi_lite__DOT__ACLK;
    vlSelfRef.axi_lite__DOT__u_master__DOT__ARESETn 
        = vlSelfRef.axi_lite__DOT__ARESETn;
    vlSelfRef.axi_lite__DOT__u_slave__DOT__ARESETn 
        = vlSelfRef.axi_lite__DOT__ARESETn;
    vlSelfRef.axi_lite__DOT__u_master__DOT__M_AXI_AWREADY 
        = vlSelfRef.axi_lite__DOT__AWREADY;
    vlSelfRef.axi_lite__DOT__u_master__DOT__M_AXI_WREADY 
        = vlSelfRef.axi_lite__DOT__WREADY;
    vlSelfRef.axi_lite__DOT__u_master__DOT__M_AXI_BVALID 
        = vlSelfRef.axi_lite__DOT__BVALID;
    vlSelfRef.axi_lite__DOT__u_master__DOT__M_AXI_ARREADY 
        = vlSelfRef.axi_lite__DOT__ARREADY;
    vlSelfRef.axi_lite__DOT__u_master__DOT__M_AXI_RVALID 
        = vlSelfRef.axi_lite__DOT__RVALID;
    __Vtableidx1 = (((((IData)(vlSelfRef.start_read) 
                       << 9U) | (((IData)(vlSelfRef.start_write) 
                                  << 8U) | ((IData)(vlSelfRef.axi_lite__DOT__AWREADY) 
                                            << 7U))) 
                     | (((IData)(vlSelfRef.axi_lite__DOT__WREADY) 
                         << 6U) | ((IData)(vlSelfRef.axi_lite__DOT__BVALID) 
                                   << 5U))) | (((IData)(vlSelfRef.axi_lite__DOT__ARREADY) 
                                                << 4U) 
                                               | (((IData)(vlSelfRef.axi_lite__DOT__RVALID) 
                                                   << 3U) 
                                                  | (IData)(vlSelfRef.axi_lite__DOT__u_master__DOT__state))));
    vlSelfRef.axi_lite__DOT__u_master__DOT__next_state 
        = Vtop__ConstPool__TABLE_h732f3fa2_0[__Vtableidx1];
}

void Vtop___024root___eval_triggers__ico(Vtop___024root* vlSelf);

bool Vtop___024root___eval_phase__ico(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_phase__ico\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VicoExecute;
    // Body
    Vtop___024root___eval_triggers__ico(vlSelf);
    __VicoExecute = vlSelfRef.__VicoTriggered.any();
    if (__VicoExecute) {
        Vtop___024root___eval_ico(vlSelf);
    }
    return (__VicoExecute);
}

void Vtop___024root___eval_act(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_act\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

void Vtop___024root___nba_sequent__TOP__0(Vtop___024root* vlSelf);

void Vtop___024root___eval_nba(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_nba\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((3ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtop___024root___nba_sequent__TOP__0(vlSelf);
    }
}

VL_INLINE_OPT void Vtop___024root___nba_sequent__TOP__0(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    SData/*9:0*/ __Vtableidx1;
    __Vtableidx1 = 0;
    IData/*31:0*/ __Vdly__axi_lite__DOT__u_slave__DOT__awaddr_q;
    __Vdly__axi_lite__DOT__u_slave__DOT__awaddr_q = 0;
    CData/*0:0*/ __Vdly__axi_lite__DOT__u_slave__DOT__awaddr_valid_q;
    __Vdly__axi_lite__DOT__u_slave__DOT__awaddr_valid_q = 0;
    CData/*0:0*/ __Vdly__axi_lite__DOT__u_slave__DOT__S_AXI_WREADY;
    __Vdly__axi_lite__DOT__u_slave__DOT__S_AXI_WREADY = 0;
    CData/*0:0*/ __Vdly__axi_lite__DOT__u_slave__DOT__S_AXI_BVALID;
    __Vdly__axi_lite__DOT__u_slave__DOT__S_AXI_BVALID = 0;
    IData/*31:0*/ __Vdly__axi_lite__DOT__u_slave__DOT__araddr_q;
    __Vdly__axi_lite__DOT__u_slave__DOT__araddr_q = 0;
    CData/*0:0*/ __Vdly__axi_lite__DOT__u_slave__DOT__araddr_valid_q;
    __Vdly__axi_lite__DOT__u_slave__DOT__araddr_valid_q = 0;
    CData/*0:0*/ __Vdly__axi_lite__DOT__u_slave__DOT__S_AXI_RVALID;
    __Vdly__axi_lite__DOT__u_slave__DOT__S_AXI_RVALID = 0;
    CData/*7:0*/ __VdlyVal__axi_lite__DOT__u_slave__DOT__regfile__v0;
    __VdlyVal__axi_lite__DOT__u_slave__DOT__regfile__v0 = 0;
    CData/*1:0*/ __VdlyDim0__axi_lite__DOT__u_slave__DOT__regfile__v0;
    __VdlyDim0__axi_lite__DOT__u_slave__DOT__regfile__v0 = 0;
    CData/*0:0*/ __VdlySet__axi_lite__DOT__u_slave__DOT__regfile__v0;
    __VdlySet__axi_lite__DOT__u_slave__DOT__regfile__v0 = 0;
    CData/*7:0*/ __VdlyVal__axi_lite__DOT__u_slave__DOT__regfile__v1;
    __VdlyVal__axi_lite__DOT__u_slave__DOT__regfile__v1 = 0;
    CData/*1:0*/ __VdlyDim0__axi_lite__DOT__u_slave__DOT__regfile__v1;
    __VdlyDim0__axi_lite__DOT__u_slave__DOT__regfile__v1 = 0;
    CData/*0:0*/ __VdlySet__axi_lite__DOT__u_slave__DOT__regfile__v1;
    __VdlySet__axi_lite__DOT__u_slave__DOT__regfile__v1 = 0;
    CData/*7:0*/ __VdlyVal__axi_lite__DOT__u_slave__DOT__regfile__v2;
    __VdlyVal__axi_lite__DOT__u_slave__DOT__regfile__v2 = 0;
    CData/*1:0*/ __VdlyDim0__axi_lite__DOT__u_slave__DOT__regfile__v2;
    __VdlyDim0__axi_lite__DOT__u_slave__DOT__regfile__v2 = 0;
    CData/*0:0*/ __VdlySet__axi_lite__DOT__u_slave__DOT__regfile__v2;
    __VdlySet__axi_lite__DOT__u_slave__DOT__regfile__v2 = 0;
    CData/*7:0*/ __VdlyVal__axi_lite__DOT__u_slave__DOT__regfile__v3;
    __VdlyVal__axi_lite__DOT__u_slave__DOT__regfile__v3 = 0;
    CData/*1:0*/ __VdlyDim0__axi_lite__DOT__u_slave__DOT__regfile__v3;
    __VdlyDim0__axi_lite__DOT__u_slave__DOT__regfile__v3 = 0;
    CData/*0:0*/ __VdlySet__axi_lite__DOT__u_slave__DOT__regfile__v3;
    __VdlySet__axi_lite__DOT__u_slave__DOT__regfile__v3 = 0;
    CData/*0:0*/ __VdlySet__axi_lite__DOT__u_slave__DOT__regfile__v4;
    __VdlySet__axi_lite__DOT__u_slave__DOT__regfile__v4 = 0;
    CData/*0:0*/ __VdlySet__axi_lite__DOT__u_slave__DOT__regfile__v5;
    __VdlySet__axi_lite__DOT__u_slave__DOT__regfile__v5 = 0;
    CData/*0:0*/ __VdlySet__axi_lite__DOT__u_slave__DOT__regfile__v6;
    __VdlySet__axi_lite__DOT__u_slave__DOT__regfile__v6 = 0;
    CData/*0:0*/ __VdlySet__axi_lite__DOT__u_slave__DOT__regfile__v7;
    __VdlySet__axi_lite__DOT__u_slave__DOT__regfile__v7 = 0;
    // Body
    __Vdly__axi_lite__DOT__u_slave__DOT__araddr_q = vlSelfRef.axi_lite__DOT__u_slave__DOT__araddr_q;
    __Vdly__axi_lite__DOT__u_slave__DOT__araddr_valid_q 
        = vlSelfRef.axi_lite__DOT__u_slave__DOT__araddr_valid_q;
    __Vdly__axi_lite__DOT__u_slave__DOT__S_AXI_RVALID 
        = vlSelfRef.axi_lite__DOT__u_slave__DOT__S_AXI_RVALID;
    __Vdly__axi_lite__DOT__u_slave__DOT__awaddr_q = vlSelfRef.axi_lite__DOT__u_slave__DOT__awaddr_q;
    __Vdly__axi_lite__DOT__u_slave__DOT__awaddr_valid_q 
        = vlSelfRef.axi_lite__DOT__u_slave__DOT__awaddr_valid_q;
    __VdlySet__axi_lite__DOT__u_slave__DOT__regfile__v0 = 0U;
    __VdlySet__axi_lite__DOT__u_slave__DOT__regfile__v1 = 0U;
    __VdlySet__axi_lite__DOT__u_slave__DOT__regfile__v2 = 0U;
    __VdlySet__axi_lite__DOT__u_slave__DOT__regfile__v3 = 0U;
    __VdlySet__axi_lite__DOT__u_slave__DOT__regfile__v4 = 0U;
    __VdlySet__axi_lite__DOT__u_slave__DOT__regfile__v5 = 0U;
    __VdlySet__axi_lite__DOT__u_slave__DOT__regfile__v6 = 0U;
    __VdlySet__axi_lite__DOT__u_slave__DOT__regfile__v7 = 0U;
    __Vdly__axi_lite__DOT__u_slave__DOT__S_AXI_WREADY 
        = vlSelfRef.axi_lite__DOT__u_slave__DOT__S_AXI_WREADY;
    __Vdly__axi_lite__DOT__u_slave__DOT__S_AXI_BVALID 
        = vlSelfRef.axi_lite__DOT__u_slave__DOT__S_AXI_BVALID;
    if (vlSelfRef.ARESETn) {
        if ((1U & (~ ((IData)(vlSelfRef.axi_lite__DOT__u_master__DOT__state) 
                      >> 2U)))) {
            if ((2U & (IData)(vlSelfRef.axi_lite__DOT__u_master__DOT__state))) {
                if ((1U & (~ (IData)(vlSelfRef.axi_lite__DOT__u_master__DOT__state)))) {
                    vlSelfRef.axi_lite__DOT__u_master__DOT__M_AXI_WSTRB = 0xfU;
                    vlSelfRef.axi_lite__DOT__u_master__DOT__M_AXI_WDATA 
                        = vlSelfRef.data_in;
                }
            }
            if ((1U & (~ ((IData)(vlSelfRef.axi_lite__DOT__u_master__DOT__state) 
                          >> 1U)))) {
                if ((1U & (IData)(vlSelfRef.axi_lite__DOT__u_master__DOT__state))) {
                    vlSelfRef.axi_lite__DOT__u_master__DOT__M_AXI_AWADDR 
                        = vlSelfRef.addr_in;
                }
            }
        }
        vlSelfRef.axi_lite__DOT__u_master__DOT__done = 0U;
        if ((4U & (IData)(vlSelfRef.axi_lite__DOT__u_master__DOT__state))) {
            if ((1U & (~ ((IData)(vlSelfRef.axi_lite__DOT__u_master__DOT__state) 
                          >> 1U)))) {
                if ((1U & (~ (IData)(vlSelfRef.axi_lite__DOT__u_master__DOT__state)))) {
                    vlSelfRef.axi_lite__DOT__u_master__DOT__M_AXI_ARADDR 
                        = vlSelfRef.addr_in;
                }
                if ((1U & (IData)(vlSelfRef.axi_lite__DOT__u_master__DOT__state))) {
                    if (vlSelfRef.axi_lite__DOT__RVALID) {
                        vlSelfRef.axi_lite__DOT__u_master__DOT__data_out 
                            = vlSelfRef.axi_lite__DOT__RDATA;
                        vlSelfRef.axi_lite__DOT__u_master__DOT__done = 1U;
                    }
                }
            }
            if ((2U & (IData)(vlSelfRef.axi_lite__DOT__u_master__DOT__state))) {
                vlSelfRef.axi_lite__DOT__u_master__DOT__M_AXI_ARVALID = 0U;
                vlSelfRef.axi_lite__DOT__u_master__DOT__M_AXI_WVALID = 0U;
                vlSelfRef.axi_lite__DOT__u_master__DOT__M_AXI_AWVALID = 0U;
                vlSelfRef.axi_lite__DOT__u_master__DOT__M_AXI_BREADY = 0U;
                vlSelfRef.axi_lite__DOT__u_master__DOT__M_AXI_RREADY = 0U;
            } else {
                if ((1U & (~ (IData)(vlSelfRef.axi_lite__DOT__u_master__DOT__state)))) {
                    vlSelfRef.axi_lite__DOT__u_master__DOT__M_AXI_ARVALID = 1U;
                    if (vlSelfRef.axi_lite__DOT__ARREADY) {
                        vlSelfRef.axi_lite__DOT__u_master__DOT__M_AXI_ARVALID = 0U;
                    }
                }
                if ((1U & (IData)(vlSelfRef.axi_lite__DOT__u_master__DOT__state))) {
                    vlSelfRef.axi_lite__DOT__u_master__DOT__M_AXI_RREADY = 1U;
                    if (vlSelfRef.axi_lite__DOT__RVALID) {
                        vlSelfRef.axi_lite__DOT__u_master__DOT__M_AXI_RREADY = 0U;
                    }
                }
            }
        } else {
            if ((1U & (~ ((IData)(vlSelfRef.axi_lite__DOT__u_master__DOT__state) 
                          >> 1U)))) {
                if ((1U & (~ (IData)(vlSelfRef.axi_lite__DOT__u_master__DOT__state)))) {
                    vlSelfRef.axi_lite__DOT__u_master__DOT__M_AXI_ARVALID = 0U;
                    vlSelfRef.axi_lite__DOT__u_master__DOT__M_AXI_RREADY = 0U;
                }
                if ((1U & (IData)(vlSelfRef.axi_lite__DOT__u_master__DOT__state))) {
                    vlSelfRef.axi_lite__DOT__u_master__DOT__M_AXI_AWVALID = 1U;
                    if (vlSelfRef.axi_lite__DOT__AWREADY) {
                        vlSelfRef.axi_lite__DOT__u_master__DOT__M_AXI_AWVALID = 0U;
                    }
                } else {
                    vlSelfRef.axi_lite__DOT__u_master__DOT__M_AXI_AWVALID = 0U;
                }
            }
            if ((2U & (IData)(vlSelfRef.axi_lite__DOT__u_master__DOT__state))) {
                if ((1U & (~ (IData)(vlSelfRef.axi_lite__DOT__u_master__DOT__state)))) {
                    vlSelfRef.axi_lite__DOT__u_master__DOT__M_AXI_WVALID = 1U;
                    if (vlSelfRef.axi_lite__DOT__WREADY) {
                        vlSelfRef.axi_lite__DOT__u_master__DOT__M_AXI_WVALID = 0U;
                    }
                }
                if ((1U & (IData)(vlSelfRef.axi_lite__DOT__u_master__DOT__state))) {
                    vlSelfRef.axi_lite__DOT__u_master__DOT__M_AXI_BREADY = 1U;
                    if (vlSelfRef.axi_lite__DOT__BVALID) {
                        vlSelfRef.axi_lite__DOT__u_master__DOT__M_AXI_BREADY = 0U;
                        vlSelfRef.axi_lite__DOT__u_master__DOT__done = 1U;
                    }
                }
            } else if ((1U & (~ (IData)(vlSelfRef.axi_lite__DOT__u_master__DOT__state)))) {
                vlSelfRef.axi_lite__DOT__u_master__DOT__M_AXI_WVALID = 0U;
                vlSelfRef.axi_lite__DOT__u_master__DOT__M_AXI_BREADY = 0U;
            }
        }
        if (((~ (IData)(vlSelfRef.axi_lite__DOT__u_slave__DOT__S_AXI_ARREADY)) 
             & (IData)(vlSelfRef.axi_lite__DOT__ARVALID))) {
            vlSelfRef.axi_lite__DOT__u_slave__DOT__S_AXI_ARREADY = 1U;
            __Vdly__axi_lite__DOT__u_slave__DOT__araddr_q 
                = vlSelfRef.axi_lite__DOT__ARADDR;
            __Vdly__axi_lite__DOT__u_slave__DOT__araddr_valid_q = 1U;
        } else {
            vlSelfRef.axi_lite__DOT__u_slave__DOT__S_AXI_ARREADY = 0U;
        }
        if (((IData)(vlSelfRef.axi_lite__DOT__u_slave__DOT__araddr_valid_q) 
             & (~ (IData)(vlSelfRef.axi_lite__DOT__u_slave__DOT__S_AXI_RVALID)))) {
            if (VL_GTS_III(32, 4U, vlSelfRef.axi_lite__DOT__u_slave__DOT__r_word_addr)) {
                vlSelfRef.axi_lite__DOT__u_slave__DOT__S_AXI_RDATA 
                    = vlSelfRef.axi_lite__DOT__u_slave__DOT__regfile
                    [(3U & vlSelfRef.axi_lite__DOT__u_slave__DOT__r_word_addr)];
                vlSelfRef.axi_lite__DOT__u_slave__DOT__S_AXI_RRESP = 0U;
            } else {
                vlSelfRef.axi_lite__DOT__u_slave__DOT__S_AXI_RDATA = 0U;
                vlSelfRef.axi_lite__DOT__u_slave__DOT__S_AXI_RRESP = 2U;
            }
            __Vdly__axi_lite__DOT__u_slave__DOT__S_AXI_RVALID = 1U;
            __Vdly__axi_lite__DOT__u_slave__DOT__araddr_valid_q = 0U;
            vlSelfRef.axi_lite__DOT__u_slave__DOT__r_word_addr 
                = VL_SHIFTR_III(32,32,32, vlSelfRef.axi_lite__DOT__u_slave__DOT__araddr_q, 2U);
        }
        if (((IData)(vlSelfRef.axi_lite__DOT__u_slave__DOT__S_AXI_RVALID) 
             & (IData)(vlSelfRef.axi_lite__DOT__RREADY))) {
            __Vdly__axi_lite__DOT__u_slave__DOT__S_AXI_RVALID = 0U;
            vlSelfRef.axi_lite__DOT__u_slave__DOT__S_AXI_RRESP = 0U;
        }
        if ((((~ (IData)(vlSelfRef.axi_lite__DOT__u_slave__DOT__S_AXI_AWREADY)) 
              & (IData)(vlSelfRef.axi_lite__DOT__AWVALID)) 
             & (IData)(vlSelfRef.axi_lite__DOT__u_slave__DOT__aw_en))) {
            vlSelfRef.axi_lite__DOT__u_slave__DOT__S_AXI_AWREADY = 1U;
            __Vdly__axi_lite__DOT__u_slave__DOT__awaddr_q 
                = vlSelfRef.axi_lite__DOT__AWADDR;
            __Vdly__axi_lite__DOT__u_slave__DOT__awaddr_valid_q = 1U;
            vlSelfRef.axi_lite__DOT__u_slave__DOT__aw_en = 0U;
        } else {
            vlSelfRef.axi_lite__DOT__u_slave__DOT__S_AXI_AWREADY = 0U;
        }
        __Vdly__axi_lite__DOT__u_slave__DOT__S_AXI_WREADY 
            = (((~ (IData)(vlSelfRef.axi_lite__DOT__u_slave__DOT__S_AXI_WREADY)) 
                & (IData)(vlSelfRef.axi_lite__DOT__WVALID)) 
               & (IData)(vlSelfRef.axi_lite__DOT__u_slave__DOT__awaddr_valid_q));
        if ((((IData)(vlSelfRef.axi_lite__DOT__u_slave__DOT__S_AXI_WREADY) 
              & (IData)(vlSelfRef.axi_lite__DOT__WVALID)) 
             & (IData)(vlSelfRef.axi_lite__DOT__u_slave__DOT__awaddr_valid_q))) {
            if (VL_GTS_III(32, 4U, vlSelfRef.axi_lite__DOT__u_slave__DOT__word_addr)) {
                vlSelfRef.axi_lite__DOT__u_slave__DOT__i = 1U;
                if ((1U & (IData)(vlSelfRef.axi_lite__DOT__WSTRB))) {
                    __VdlyVal__axi_lite__DOT__u_slave__DOT__regfile__v0 
                        = (0xffU & vlSelfRef.axi_lite__DOT__WDATA);
                    __VdlyDim0__axi_lite__DOT__u_slave__DOT__regfile__v0 
                        = (3U & vlSelfRef.axi_lite__DOT__u_slave__DOT__word_addr);
                    __VdlySet__axi_lite__DOT__u_slave__DOT__regfile__v0 = 1U;
                }
                vlSelfRef.axi_lite__DOT__u_slave__DOT__i = 2U;
                vlSelfRef.axi_lite__DOT__u_slave__DOT__S_AXI_BRESP = 0U;
                if ((2U & (IData)(vlSelfRef.axi_lite__DOT__WSTRB))) {
                    __VdlyVal__axi_lite__DOT__u_slave__DOT__regfile__v1 
                        = (0xffU & (vlSelfRef.axi_lite__DOT__WDATA 
                                    >> 8U));
                    __VdlyDim0__axi_lite__DOT__u_slave__DOT__regfile__v1 
                        = (3U & vlSelfRef.axi_lite__DOT__u_slave__DOT__word_addr);
                    __VdlySet__axi_lite__DOT__u_slave__DOT__regfile__v1 = 1U;
                }
                vlSelfRef.axi_lite__DOT__u_slave__DOT__i = 3U;
                if ((4U & (IData)(vlSelfRef.axi_lite__DOT__WSTRB))) {
                    __VdlyVal__axi_lite__DOT__u_slave__DOT__regfile__v2 
                        = (0xffU & (vlSelfRef.axi_lite__DOT__WDATA 
                                    >> 0x10U));
                    __VdlyDim0__axi_lite__DOT__u_slave__DOT__regfile__v2 
                        = (3U & vlSelfRef.axi_lite__DOT__u_slave__DOT__word_addr);
                    __VdlySet__axi_lite__DOT__u_slave__DOT__regfile__v2 = 1U;
                }
                vlSelfRef.axi_lite__DOT__u_slave__DOT__i = 4U;
                if ((8U & (IData)(vlSelfRef.axi_lite__DOT__WSTRB))) {
                    __VdlyVal__axi_lite__DOT__u_slave__DOT__regfile__v3 
                        = (vlSelfRef.axi_lite__DOT__WDATA 
                           >> 0x18U);
                    __VdlyDim0__axi_lite__DOT__u_slave__DOT__regfile__v3 
                        = (3U & vlSelfRef.axi_lite__DOT__u_slave__DOT__word_addr);
                    __VdlySet__axi_lite__DOT__u_slave__DOT__regfile__v3 = 1U;
                }
            } else {
                vlSelfRef.axi_lite__DOT__u_slave__DOT__S_AXI_BRESP = 2U;
            }
            __Vdly__axi_lite__DOT__u_slave__DOT__S_AXI_BVALID = 1U;
            __Vdly__axi_lite__DOT__u_slave__DOT__awaddr_valid_q = 0U;
            vlSelfRef.axi_lite__DOT__u_slave__DOT__aw_en = 1U;
            vlSelfRef.axi_lite__DOT__u_slave__DOT__word_addr 
                = VL_SHIFTR_III(32,32,32, vlSelfRef.axi_lite__DOT__u_slave__DOT__awaddr_q, 2U);
        }
        if (((IData)(vlSelfRef.axi_lite__DOT__u_slave__DOT__S_AXI_BVALID) 
             & (IData)(vlSelfRef.axi_lite__DOT__BREADY))) {
            __Vdly__axi_lite__DOT__u_slave__DOT__S_AXI_BVALID = 0U;
            vlSelfRef.axi_lite__DOT__u_slave__DOT__S_AXI_BRESP = 0U;
        }
        vlSelfRef.axi_lite__DOT__u_master__DOT__state 
            = vlSelfRef.axi_lite__DOT__u_master__DOT__next_state;
    } else {
        vlSelfRef.axi_lite__DOT__u_master__DOT__M_AXI_WSTRB = 0xfU;
        vlSelfRef.axi_lite__DOT__u_master__DOT__M_AXI_WDATA = 0U;
        vlSelfRef.axi_lite__DOT__u_master__DOT__M_AXI_ARADDR = 0U;
        vlSelfRef.axi_lite__DOT__u_master__DOT__M_AXI_AWADDR = 0U;
        vlSelfRef.axi_lite__DOT__u_master__DOT__M_AXI_ARVALID = 0U;
        vlSelfRef.axi_lite__DOT__u_master__DOT__M_AXI_WVALID = 0U;
        vlSelfRef.axi_lite__DOT__u_master__DOT__M_AXI_AWVALID = 0U;
        vlSelfRef.axi_lite__DOT__u_master__DOT__M_AXI_BREADY = 0U;
        vlSelfRef.axi_lite__DOT__u_master__DOT__M_AXI_RREADY = 0U;
        vlSelfRef.axi_lite__DOT__u_master__DOT__data_out = 0U;
        vlSelfRef.axi_lite__DOT__u_master__DOT__done = 0U;
        __Vdly__axi_lite__DOT__u_slave__DOT__araddr_valid_q = 0U;
        vlSelfRef.axi_lite__DOT__u_slave__DOT__S_AXI_ARREADY = 0U;
        __Vdly__axi_lite__DOT__u_slave__DOT__S_AXI_RVALID = 0U;
        vlSelfRef.axi_lite__DOT__u_slave__DOT__S_AXI_RRESP = 0U;
        vlSelfRef.axi_lite__DOT__u_slave__DOT__S_AXI_RDATA = 0U;
        __Vdly__axi_lite__DOT__u_slave__DOT__araddr_q = 0U;
        __Vdly__axi_lite__DOT__u_slave__DOT__S_AXI_BVALID = 0U;
        vlSelfRef.axi_lite__DOT__u_slave__DOT__i = 1U;
        vlSelfRef.axi_lite__DOT__u_slave__DOT__S_AXI_AWREADY = 0U;
        __Vdly__axi_lite__DOT__u_slave__DOT__S_AXI_WREADY = 0U;
        vlSelfRef.axi_lite__DOT__u_slave__DOT__S_AXI_BRESP = 0U;
        vlSelfRef.axi_lite__DOT__u_slave__DOT__aw_en = 1U;
        __Vdly__axi_lite__DOT__u_slave__DOT__awaddr_q = 0U;
        __Vdly__axi_lite__DOT__u_slave__DOT__awaddr_valid_q = 0U;
        __VdlySet__axi_lite__DOT__u_slave__DOT__regfile__v4 = 1U;
        vlSelfRef.axi_lite__DOT__u_slave__DOT__i = 2U;
        __VdlySet__axi_lite__DOT__u_slave__DOT__regfile__v5 = 1U;
        vlSelfRef.axi_lite__DOT__u_slave__DOT__i = 3U;
        __VdlySet__axi_lite__DOT__u_slave__DOT__regfile__v6 = 1U;
        vlSelfRef.axi_lite__DOT__u_slave__DOT__i = 4U;
        __VdlySet__axi_lite__DOT__u_slave__DOT__regfile__v7 = 1U;
        vlSelfRef.axi_lite__DOT__u_master__DOT__state = 0U;
    }
    vlSelfRef.axi_lite__DOT__u_slave__DOT__araddr_q 
        = __Vdly__axi_lite__DOT__u_slave__DOT__araddr_q;
    vlSelfRef.axi_lite__DOT__u_slave__DOT__araddr_valid_q 
        = __Vdly__axi_lite__DOT__u_slave__DOT__araddr_valid_q;
    vlSelfRef.axi_lite__DOT__u_slave__DOT__S_AXI_RVALID 
        = __Vdly__axi_lite__DOT__u_slave__DOT__S_AXI_RVALID;
    vlSelfRef.axi_lite__DOT__u_slave__DOT__awaddr_q 
        = __Vdly__axi_lite__DOT__u_slave__DOT__awaddr_q;
    vlSelfRef.axi_lite__DOT__u_slave__DOT__awaddr_valid_q 
        = __Vdly__axi_lite__DOT__u_slave__DOT__awaddr_valid_q;
    if (__VdlySet__axi_lite__DOT__u_slave__DOT__regfile__v0) {
        vlSelfRef.axi_lite__DOT__u_slave__DOT__regfile[__VdlyDim0__axi_lite__DOT__u_slave__DOT__regfile__v0] 
            = ((0xffffff00U & vlSelfRef.axi_lite__DOT__u_slave__DOT__regfile
                [__VdlyDim0__axi_lite__DOT__u_slave__DOT__regfile__v0]) 
               | (IData)(__VdlyVal__axi_lite__DOT__u_slave__DOT__regfile__v0));
    }
    if (__VdlySet__axi_lite__DOT__u_slave__DOT__regfile__v1) {
        vlSelfRef.axi_lite__DOT__u_slave__DOT__regfile[__VdlyDim0__axi_lite__DOT__u_slave__DOT__regfile__v1] 
            = ((0xffff00ffU & vlSelfRef.axi_lite__DOT__u_slave__DOT__regfile
                [__VdlyDim0__axi_lite__DOT__u_slave__DOT__regfile__v1]) 
               | ((IData)(__VdlyVal__axi_lite__DOT__u_slave__DOT__regfile__v1) 
                  << 8U));
    }
    if (__VdlySet__axi_lite__DOT__u_slave__DOT__regfile__v2) {
        vlSelfRef.axi_lite__DOT__u_slave__DOT__regfile[__VdlyDim0__axi_lite__DOT__u_slave__DOT__regfile__v2] 
            = ((0xff00ffffU & vlSelfRef.axi_lite__DOT__u_slave__DOT__regfile
                [__VdlyDim0__axi_lite__DOT__u_slave__DOT__regfile__v2]) 
               | ((IData)(__VdlyVal__axi_lite__DOT__u_slave__DOT__regfile__v2) 
                  << 0x10U));
    }
    if (__VdlySet__axi_lite__DOT__u_slave__DOT__regfile__v3) {
        vlSelfRef.axi_lite__DOT__u_slave__DOT__regfile[__VdlyDim0__axi_lite__DOT__u_slave__DOT__regfile__v3] 
            = ((0xffffffU & vlSelfRef.axi_lite__DOT__u_slave__DOT__regfile
                [__VdlyDim0__axi_lite__DOT__u_slave__DOT__regfile__v3]) 
               | ((IData)(__VdlyVal__axi_lite__DOT__u_slave__DOT__regfile__v3) 
                  << 0x18U));
    }
    if (__VdlySet__axi_lite__DOT__u_slave__DOT__regfile__v4) {
        vlSelfRef.axi_lite__DOT__u_slave__DOT__regfile[0U] = 0U;
    }
    if (__VdlySet__axi_lite__DOT__u_slave__DOT__regfile__v5) {
        vlSelfRef.axi_lite__DOT__u_slave__DOT__regfile[1U] = 0U;
    }
    if (__VdlySet__axi_lite__DOT__u_slave__DOT__regfile__v6) {
        vlSelfRef.axi_lite__DOT__u_slave__DOT__regfile[2U] = 0U;
    }
    if (__VdlySet__axi_lite__DOT__u_slave__DOT__regfile__v7) {
        vlSelfRef.axi_lite__DOT__u_slave__DOT__regfile[3U] = 0U;
    }
    vlSelfRef.axi_lite__DOT__u_slave__DOT__S_AXI_WREADY 
        = __Vdly__axi_lite__DOT__u_slave__DOT__S_AXI_WREADY;
    vlSelfRef.axi_lite__DOT__u_slave__DOT__S_AXI_BVALID 
        = __Vdly__axi_lite__DOT__u_slave__DOT__S_AXI_BVALID;
    vlSelfRef.axi_lite__DOT__WSTRB = vlSelfRef.axi_lite__DOT__u_master__DOT__M_AXI_WSTRB;
    vlSelfRef.axi_lite__DOT__WDATA = vlSelfRef.axi_lite__DOT__u_master__DOT__M_AXI_WDATA;
    vlSelfRef.axi_lite__DOT__ARADDR = vlSelfRef.axi_lite__DOT__u_master__DOT__M_AXI_ARADDR;
    vlSelfRef.axi_lite__DOT__AWADDR = vlSelfRef.axi_lite__DOT__u_master__DOT__M_AXI_AWADDR;
    vlSelfRef.axi_lite__DOT__ARVALID = vlSelfRef.axi_lite__DOT__u_master__DOT__M_AXI_ARVALID;
    vlSelfRef.axi_lite__DOT__WVALID = vlSelfRef.axi_lite__DOT__u_master__DOT__M_AXI_WVALID;
    vlSelfRef.axi_lite__DOT__AWVALID = vlSelfRef.axi_lite__DOT__u_master__DOT__M_AXI_AWVALID;
    vlSelfRef.axi_lite__DOT__BREADY = vlSelfRef.axi_lite__DOT__u_master__DOT__M_AXI_BREADY;
    vlSelfRef.axi_lite__DOT__RREADY = vlSelfRef.axi_lite__DOT__u_master__DOT__M_AXI_RREADY;
    vlSelfRef.data_out = vlSelfRef.axi_lite__DOT__u_master__DOT__data_out;
    vlSelfRef.axi_lite__DOT__data_out = vlSelfRef.axi_lite__DOT__u_master__DOT__data_out;
    vlSelfRef.done = vlSelfRef.axi_lite__DOT__u_master__DOT__done;
    vlSelfRef.axi_lite__DOT__done = vlSelfRef.axi_lite__DOT__u_master__DOT__done;
    vlSelfRef.axi_lite__DOT__RDATA = vlSelfRef.axi_lite__DOT__u_slave__DOT__S_AXI_RDATA;
    vlSelfRef.axi_lite__DOT__RRESP = vlSelfRef.axi_lite__DOT__u_slave__DOT__S_AXI_RRESP;
    vlSelfRef.axi_lite__DOT__ARREADY = vlSelfRef.axi_lite__DOT__u_slave__DOT__S_AXI_ARREADY;
    vlSelfRef.axi_lite__DOT__RVALID = vlSelfRef.axi_lite__DOT__u_slave__DOT__S_AXI_RVALID;
    vlSelfRef.axi_lite__DOT__BRESP = vlSelfRef.axi_lite__DOT__u_slave__DOT__S_AXI_BRESP;
    vlSelfRef.axi_lite__DOT__AWREADY = vlSelfRef.axi_lite__DOT__u_slave__DOT__S_AXI_AWREADY;
    vlSelfRef.axi_lite__DOT__WREADY = vlSelfRef.axi_lite__DOT__u_slave__DOT__S_AXI_WREADY;
    vlSelfRef.axi_lite__DOT__BVALID = vlSelfRef.axi_lite__DOT__u_slave__DOT__S_AXI_BVALID;
    vlSelfRef.axi_lite__DOT__u_slave__DOT__S_AXI_WSTRB 
        = vlSelfRef.axi_lite__DOT__WSTRB;
    vlSelfRef.axi_lite__DOT__u_slave__DOT__S_AXI_WDATA 
        = vlSelfRef.axi_lite__DOT__WDATA;
    vlSelfRef.axi_lite__DOT__u_slave__DOT__S_AXI_ARADDR 
        = vlSelfRef.axi_lite__DOT__ARADDR;
    vlSelfRef.axi_lite__DOT__u_slave__DOT__S_AXI_AWADDR 
        = vlSelfRef.axi_lite__DOT__AWADDR;
    vlSelfRef.axi_lite__DOT__u_slave__DOT__S_AXI_ARVALID 
        = vlSelfRef.axi_lite__DOT__ARVALID;
    vlSelfRef.axi_lite__DOT__u_slave__DOT__S_AXI_WVALID 
        = vlSelfRef.axi_lite__DOT__WVALID;
    vlSelfRef.axi_lite__DOT__u_slave__DOT__S_AXI_AWVALID 
        = vlSelfRef.axi_lite__DOT__AWVALID;
    vlSelfRef.axi_lite__DOT__u_slave__DOT__S_AXI_BREADY 
        = vlSelfRef.axi_lite__DOT__BREADY;
    vlSelfRef.axi_lite__DOT__u_slave__DOT__S_AXI_RREADY 
        = vlSelfRef.axi_lite__DOT__RREADY;
    vlSelfRef.axi_lite__DOT__u_master__DOT__M_AXI_RDATA 
        = vlSelfRef.axi_lite__DOT__RDATA;
    vlSelfRef.axi_lite__DOT__u_master__DOT__M_AXI_RRESP 
        = vlSelfRef.axi_lite__DOT__RRESP;
    vlSelfRef.axi_lite__DOT__u_master__DOT__M_AXI_ARREADY 
        = vlSelfRef.axi_lite__DOT__ARREADY;
    vlSelfRef.axi_lite__DOT__u_master__DOT__M_AXI_RVALID 
        = vlSelfRef.axi_lite__DOT__RVALID;
    vlSelfRef.axi_lite__DOT__u_master__DOT__M_AXI_BRESP 
        = vlSelfRef.axi_lite__DOT__BRESP;
    vlSelfRef.axi_lite__DOT__u_master__DOT__M_AXI_AWREADY 
        = vlSelfRef.axi_lite__DOT__AWREADY;
    vlSelfRef.axi_lite__DOT__u_master__DOT__M_AXI_WREADY 
        = vlSelfRef.axi_lite__DOT__WREADY;
    vlSelfRef.axi_lite__DOT__u_master__DOT__M_AXI_BVALID 
        = vlSelfRef.axi_lite__DOT__BVALID;
    __Vtableidx1 = (((((IData)(vlSelfRef.start_read) 
                       << 9U) | (((IData)(vlSelfRef.start_write) 
                                  << 8U) | ((IData)(vlSelfRef.axi_lite__DOT__AWREADY) 
                                            << 7U))) 
                     | (((IData)(vlSelfRef.axi_lite__DOT__WREADY) 
                         << 6U) | ((IData)(vlSelfRef.axi_lite__DOT__BVALID) 
                                   << 5U))) | (((IData)(vlSelfRef.axi_lite__DOT__ARREADY) 
                                                << 4U) 
                                               | (((IData)(vlSelfRef.axi_lite__DOT__RVALID) 
                                                   << 3U) 
                                                  | (IData)(vlSelfRef.axi_lite__DOT__u_master__DOT__state))));
    vlSelfRef.axi_lite__DOT__u_master__DOT__next_state 
        = Vtop__ConstPool__TABLE_h732f3fa2_0[__Vtableidx1];
}

void Vtop___024root___eval_triggers__act(Vtop___024root* vlSelf);

bool Vtop___024root___eval_phase__act(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_phase__act\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlTriggerVec<2> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vtop___024root___eval_triggers__act(vlSelf);
    __VactExecute = vlSelfRef.__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelfRef.__VactTriggered, vlSelfRef.__VnbaTriggered);
        vlSelfRef.__VnbaTriggered.thisOr(vlSelfRef.__VactTriggered);
        Vtop___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vtop___024root___eval_phase__nba(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_phase__nba\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelfRef.__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vtop___024root___eval_nba(vlSelf);
        vlSelfRef.__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__ico(Vtop___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__nba(Vtop___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__act(Vtop___024root* vlSelf);
#endif  // VL_DEBUG

void Vtop___024root___eval(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __VicoIterCount;
    CData/*0:0*/ __VicoContinue;
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VicoIterCount = 0U;
    vlSelfRef.__VicoFirstIteration = 1U;
    __VicoContinue = 1U;
    while (__VicoContinue) {
        if (VL_UNLIKELY(((0x64U < __VicoIterCount)))) {
#ifdef VL_DEBUG
            Vtop___024root___dump_triggers__ico(vlSelf);
#endif
            VL_FATAL_MT("/foss/designs/axi/tb/../rtl/axi_lite.v", 9, "", "Input combinational region did not converge.");
        }
        __VicoIterCount = ((IData)(1U) + __VicoIterCount);
        __VicoContinue = 0U;
        if (Vtop___024root___eval_phase__ico(vlSelf)) {
            __VicoContinue = 1U;
        }
        vlSelfRef.__VicoFirstIteration = 0U;
    }
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY(((0x64U < __VnbaIterCount)))) {
#ifdef VL_DEBUG
            Vtop___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("/foss/designs/axi/tb/../rtl/axi_lite.v", 9, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelfRef.__VactIterCount = 0U;
        vlSelfRef.__VactContinue = 1U;
        while (vlSelfRef.__VactContinue) {
            if (VL_UNLIKELY(((0x64U < vlSelfRef.__VactIterCount)))) {
#ifdef VL_DEBUG
                Vtop___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("/foss/designs/axi/tb/../rtl/axi_lite.v", 9, "", "Active region did not converge.");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
            vlSelfRef.__VactContinue = 0U;
            if (Vtop___024root___eval_phase__act(vlSelf)) {
                vlSelfRef.__VactContinue = 1U;
            }
        }
        if (Vtop___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vtop___024root___eval_debug_assertions(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_debug_assertions\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (VL_UNLIKELY(((vlSelfRef.ACLK & 0xfeU)))) {
        Verilated::overWidthError("ACLK");}
    if (VL_UNLIKELY(((vlSelfRef.ARESETn & 0xfeU)))) {
        Verilated::overWidthError("ARESETn");}
    if (VL_UNLIKELY(((vlSelfRef.start_write & 0xfeU)))) {
        Verilated::overWidthError("start_write");}
    if (VL_UNLIKELY(((vlSelfRef.start_read & 0xfeU)))) {
        Verilated::overWidthError("start_read");}
}
#endif  // VL_DEBUG
