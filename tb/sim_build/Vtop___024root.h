// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtop.h for the primary calling header

#ifndef VERILATED_VTOP___024ROOT_H_
#define VERILATED_VTOP___024ROOT_H_  // guard

#include "verilated.h"


class Vtop__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtop___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        VL_IN8(ACLK,0,0);
        VL_IN8(ARESETn,0,0);
        VL_IN8(start_write,0,0);
        VL_IN8(start_read,0,0);
        VL_OUT8(done,0,0);
        CData/*0:0*/ axi_lite__DOT__ACLK;
        CData/*0:0*/ axi_lite__DOT__ARESETn;
        CData/*0:0*/ axi_lite__DOT__start_write;
        CData/*0:0*/ axi_lite__DOT__start_read;
        CData/*0:0*/ axi_lite__DOT__done;
        CData/*0:0*/ axi_lite__DOT__AWVALID;
        CData/*0:0*/ axi_lite__DOT__AWREADY;
        CData/*3:0*/ axi_lite__DOT__WSTRB;
        CData/*0:0*/ axi_lite__DOT__WVALID;
        CData/*0:0*/ axi_lite__DOT__WREADY;
        CData/*1:0*/ axi_lite__DOT__BRESP;
        CData/*0:0*/ axi_lite__DOT__BVALID;
        CData/*0:0*/ axi_lite__DOT__BREADY;
        CData/*0:0*/ axi_lite__DOT__ARVALID;
        CData/*0:0*/ axi_lite__DOT__ARREADY;
        CData/*1:0*/ axi_lite__DOT__RRESP;
        CData/*0:0*/ axi_lite__DOT__RVALID;
        CData/*0:0*/ axi_lite__DOT__RREADY;
        CData/*0:0*/ axi_lite__DOT__u_master__DOT__ACLK;
        CData/*0:0*/ axi_lite__DOT__u_master__DOT__ARESETn;
        CData/*0:0*/ axi_lite__DOT__u_master__DOT__M_AXI_AWVALID;
        CData/*0:0*/ axi_lite__DOT__u_master__DOT__M_AXI_AWREADY;
        CData/*3:0*/ axi_lite__DOT__u_master__DOT__M_AXI_WSTRB;
        CData/*0:0*/ axi_lite__DOT__u_master__DOT__M_AXI_WVALID;
        CData/*0:0*/ axi_lite__DOT__u_master__DOT__M_AXI_WREADY;
        CData/*1:0*/ axi_lite__DOT__u_master__DOT__M_AXI_BRESP;
        CData/*0:0*/ axi_lite__DOT__u_master__DOT__M_AXI_BVALID;
        CData/*0:0*/ axi_lite__DOT__u_master__DOT__M_AXI_BREADY;
        CData/*0:0*/ axi_lite__DOT__u_master__DOT__M_AXI_ARVALID;
        CData/*0:0*/ axi_lite__DOT__u_master__DOT__M_AXI_ARREADY;
        CData/*1:0*/ axi_lite__DOT__u_master__DOT__M_AXI_RRESP;
        CData/*0:0*/ axi_lite__DOT__u_master__DOT__M_AXI_RVALID;
        CData/*0:0*/ axi_lite__DOT__u_master__DOT__M_AXI_RREADY;
        CData/*0:0*/ axi_lite__DOT__u_master__DOT__start_write;
        CData/*0:0*/ axi_lite__DOT__u_master__DOT__start_read;
        CData/*0:0*/ axi_lite__DOT__u_master__DOT__done;
        CData/*2:0*/ axi_lite__DOT__u_master__DOT__state;
        CData/*2:0*/ axi_lite__DOT__u_master__DOT__next_state;
        CData/*0:0*/ axi_lite__DOT__u_slave__DOT__ACLK;
        CData/*0:0*/ axi_lite__DOT__u_slave__DOT__ARESETn;
        CData/*0:0*/ axi_lite__DOT__u_slave__DOT__S_AXI_AWVALID;
        CData/*0:0*/ axi_lite__DOT__u_slave__DOT__S_AXI_AWREADY;
        CData/*3:0*/ axi_lite__DOT__u_slave__DOT__S_AXI_WSTRB;
        CData/*0:0*/ axi_lite__DOT__u_slave__DOT__S_AXI_WVALID;
        CData/*0:0*/ axi_lite__DOT__u_slave__DOT__S_AXI_WREADY;
        CData/*1:0*/ axi_lite__DOT__u_slave__DOT__S_AXI_BRESP;
        CData/*0:0*/ axi_lite__DOT__u_slave__DOT__S_AXI_BVALID;
        CData/*0:0*/ axi_lite__DOT__u_slave__DOT__S_AXI_BREADY;
        CData/*0:0*/ axi_lite__DOT__u_slave__DOT__S_AXI_ARVALID;
        CData/*0:0*/ axi_lite__DOT__u_slave__DOT__S_AXI_ARREADY;
        CData/*1:0*/ axi_lite__DOT__u_slave__DOT__S_AXI_RRESP;
        CData/*0:0*/ axi_lite__DOT__u_slave__DOT__S_AXI_RVALID;
        CData/*0:0*/ axi_lite__DOT__u_slave__DOT__S_AXI_RREADY;
        CData/*0:0*/ axi_lite__DOT__u_slave__DOT__aw_en;
        CData/*0:0*/ axi_lite__DOT__u_slave__DOT__awaddr_valid_q;
        CData/*0:0*/ axi_lite__DOT__u_slave__DOT__araddr_valid_q;
        CData/*0:0*/ __VstlFirstIteration;
        CData/*0:0*/ __VicoFirstIteration;
        CData/*0:0*/ __Vtrigprevexpr___TOP__ACLK__0;
    };
    struct {
        CData/*0:0*/ __Vtrigprevexpr___TOP__ARESETn__0;
        CData/*0:0*/ __VactContinue;
        VL_IN(addr_in,31,0);
        VL_IN(data_in,31,0);
        VL_OUT(data_out,31,0);
        IData/*31:0*/ axi_lite__DOT__addr_in;
        IData/*31:0*/ axi_lite__DOT__data_in;
        IData/*31:0*/ axi_lite__DOT__data_out;
        IData/*31:0*/ axi_lite__DOT__AWADDR;
        IData/*31:0*/ axi_lite__DOT__WDATA;
        IData/*31:0*/ axi_lite__DOT__ARADDR;
        IData/*31:0*/ axi_lite__DOT__RDATA;
        IData/*31:0*/ axi_lite__DOT__u_master__DOT__M_AXI_AWADDR;
        IData/*31:0*/ axi_lite__DOT__u_master__DOT__M_AXI_WDATA;
        IData/*31:0*/ axi_lite__DOT__u_master__DOT__M_AXI_ARADDR;
        IData/*31:0*/ axi_lite__DOT__u_master__DOT__M_AXI_RDATA;
        IData/*31:0*/ axi_lite__DOT__u_master__DOT__addr_in;
        IData/*31:0*/ axi_lite__DOT__u_master__DOT__data_in;
        IData/*31:0*/ axi_lite__DOT__u_master__DOT__data_out;
        IData/*31:0*/ axi_lite__DOT__u_slave__DOT__S_AXI_AWADDR;
        IData/*31:0*/ axi_lite__DOT__u_slave__DOT__S_AXI_WDATA;
        IData/*31:0*/ axi_lite__DOT__u_slave__DOT__S_AXI_ARADDR;
        IData/*31:0*/ axi_lite__DOT__u_slave__DOT__S_AXI_RDATA;
        IData/*31:0*/ axi_lite__DOT__u_slave__DOT__awaddr_q;
        IData/*31:0*/ axi_lite__DOT__u_slave__DOT__araddr_q;
        IData/*31:0*/ axi_lite__DOT__u_slave__DOT__i;
        IData/*31:0*/ axi_lite__DOT__u_slave__DOT__word_addr;
        IData/*31:0*/ axi_lite__DOT__u_slave__DOT__r_word_addr;
        IData/*31:0*/ __VactIterCount;
        VlUnpacked<IData/*31:0*/, 4> axi_lite__DOT__u_slave__DOT__regfile;
    };
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<1> __VicoTriggered;
    VlTriggerVec<2> __VactTriggered;
    VlTriggerVec<2> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vtop__Syms* const vlSymsp;

    // PARAMETERS
    static constexpr CData/*2:0*/ axi_lite__DOT__u_master__DOT__IDLE = 0U;
    static constexpr CData/*2:0*/ axi_lite__DOT__u_master__DOT__WRITE_ADDR = 1U;
    static constexpr CData/*2:0*/ axi_lite__DOT__u_master__DOT__WRITE_DATA = 2U;
    static constexpr CData/*2:0*/ axi_lite__DOT__u_master__DOT__WRITE_RESP = 3U;
    static constexpr CData/*2:0*/ axi_lite__DOT__u_master__DOT__READ_ADDR = 4U;
    static constexpr CData/*2:0*/ axi_lite__DOT__u_master__DOT__READ_DATA = 5U;
    static constexpr IData/*31:0*/ axi_lite__DOT__ADDR_WIDTH = 0x00000020U;
    static constexpr IData/*31:0*/ axi_lite__DOT__DATA_WIDTH = 0x00000020U;
    static constexpr IData/*31:0*/ axi_lite__DOT__u_master__DOT__ADDR_WIDTH = 0x00000020U;
    static constexpr IData/*31:0*/ axi_lite__DOT__u_master__DOT__DATA_WIDTH = 0x00000020U;
    static constexpr IData/*31:0*/ axi_lite__DOT__u_slave__DOT__ADDR_WIDTH = 0x00000020U;
    static constexpr IData/*31:0*/ axi_lite__DOT__u_slave__DOT__DATA_WIDTH = 0x00000020U;
    static constexpr IData/*31:0*/ axi_lite__DOT__u_slave__DOT__STRB_WIDTH = 4U;
    static constexpr IData/*31:0*/ axi_lite__DOT__u_slave__DOT__REG_COUNT = 4U;
    static constexpr IData/*31:0*/ axi_lite__DOT__u_slave__DOT__ADDR_LSB = 2U;

    // CONSTRUCTORS
    Vtop___024root(Vtop__Syms* symsp, const char* v__name);
    ~Vtop___024root();
    VL_UNCOPYABLE(Vtop___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
