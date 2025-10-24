// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "Vtop__pch.h"
#include "Vtop___024root.h"

VL_ATTR_COLD void Vtop___024root___eval_static(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_static\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vtrigprevexpr___TOP__ACLK__0 = vlSelfRef.ACLK;
    vlSelfRef.__Vtrigprevexpr___TOP__ARESETn__0 = vlSelfRef.ARESETn;
}

VL_ATTR_COLD void Vtop___024root___eval_initial(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_initial\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vtop___024root___eval_final(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_final\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__stl(Vtop___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtop___024root___eval_phase__stl(Vtop___024root* vlSelf);

VL_ATTR_COLD void Vtop___024root___eval_settle(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_settle\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __VstlIterCount;
    CData/*0:0*/ __VstlContinue;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    __VstlContinue = 1U;
    while (__VstlContinue) {
        if (VL_UNLIKELY(((0x64U < __VstlIterCount)))) {
#ifdef VL_DEBUG
            Vtop___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("/foss/designs/axi/tb/../rtl/axi_lite.v", 9, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (Vtop___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelfRef.__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__stl(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___dump_triggers__stl\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VstlTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

void Vtop___024root___ico_sequent__TOP__0(Vtop___024root* vlSelf);

VL_ATTR_COLD void Vtop___024root___eval_stl(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_stl\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        Vtop___024root___ico_sequent__TOP__0(vlSelf);
    }
}

VL_ATTR_COLD void Vtop___024root___eval_triggers__stl(Vtop___024root* vlSelf);

VL_ATTR_COLD bool Vtop___024root___eval_phase__stl(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_phase__stl\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    Vtop___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelfRef.__VstlTriggered.any();
    if (__VstlExecute) {
        Vtop___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__ico(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___dump_triggers__ico\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VicoTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VicoTriggered.word(0U))) {
        VL_DBG_MSGF("         'ico' region trigger index 0 is active: Internal 'ico' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__act(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___dump_triggers__act\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VactTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(posedge ACLK)\n");
    }
    if ((2ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 1 is active: @(negedge ARESETn)\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__nba(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___dump_triggers__nba\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VnbaTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge ACLK)\n");
    }
    if ((2ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 1 is active: @(negedge ARESETn)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtop___024root___ctor_var_reset(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___ctor_var_reset\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->name());
    vlSelf->ACLK = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3034660589080906099ull);
    vlSelf->ARESETn = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11625642876178449192ull);
    vlSelf->start_write = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14998698638418844377ull);
    vlSelf->start_read = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14903213238961107413ull);
    vlSelf->addr_in = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 18362058689266171664ull);
    vlSelf->data_in = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10574596302020702150ull);
    vlSelf->data_out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11675680895196038875ull);
    vlSelf->done = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10296494685231209730ull);
    vlSelf->axi_lite__DOT__ACLK = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6816585990495291973ull);
    vlSelf->axi_lite__DOT__ARESETn = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11459340765619585586ull);
    vlSelf->axi_lite__DOT__start_write = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1949057597216126658ull);
    vlSelf->axi_lite__DOT__start_read = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1277567550327194393ull);
    vlSelf->axi_lite__DOT__addr_in = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7982290919046531545ull);
    vlSelf->axi_lite__DOT__data_in = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5341259858625445007ull);
    vlSelf->axi_lite__DOT__data_out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17229052383434411892ull);
    vlSelf->axi_lite__DOT__done = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13028113563673818607ull);
    vlSelf->axi_lite__DOT__AWADDR = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14175528735867453826ull);
    vlSelf->axi_lite__DOT__AWVALID = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9660794685032870173ull);
    vlSelf->axi_lite__DOT__AWREADY = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12327920991097077082ull);
    vlSelf->axi_lite__DOT__WDATA = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9176263771768192561ull);
    vlSelf->axi_lite__DOT__WSTRB = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 7468440105635359836ull);
    vlSelf->axi_lite__DOT__WVALID = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16460934397293921856ull);
    vlSelf->axi_lite__DOT__WREADY = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3751620050505756234ull);
    vlSelf->axi_lite__DOT__BRESP = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 7796734198277343927ull);
    vlSelf->axi_lite__DOT__BVALID = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2580473568979993118ull);
    vlSelf->axi_lite__DOT__BREADY = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3622692252684876230ull);
    vlSelf->axi_lite__DOT__ARADDR = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10300525456709910334ull);
    vlSelf->axi_lite__DOT__ARVALID = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2655290783336636808ull);
    vlSelf->axi_lite__DOT__ARREADY = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12680009200734842077ull);
    vlSelf->axi_lite__DOT__RDATA = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3388477536762694587ull);
    vlSelf->axi_lite__DOT__RRESP = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 563372759443416220ull);
    vlSelf->axi_lite__DOT__RVALID = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6583106309380607313ull);
    vlSelf->axi_lite__DOT__RREADY = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14340543991870144900ull);
    vlSelf->axi_lite__DOT__u_master__DOT__ACLK = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9843000716775704103ull);
    vlSelf->axi_lite__DOT__u_master__DOT__ARESETn = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 982073285492525193ull);
    vlSelf->axi_lite__DOT__u_master__DOT__M_AXI_AWADDR = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6145471166028523195ull);
    vlSelf->axi_lite__DOT__u_master__DOT__M_AXI_AWVALID = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3227752821466200747ull);
    vlSelf->axi_lite__DOT__u_master__DOT__M_AXI_AWREADY = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4728461328899168212ull);
    vlSelf->axi_lite__DOT__u_master__DOT__M_AXI_WDATA = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8651960260100428156ull);
    vlSelf->axi_lite__DOT__u_master__DOT__M_AXI_WSTRB = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 12351343410501314768ull);
    vlSelf->axi_lite__DOT__u_master__DOT__M_AXI_WVALID = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6896132656965378295ull);
    vlSelf->axi_lite__DOT__u_master__DOT__M_AXI_WREADY = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12729739604575565936ull);
    vlSelf->axi_lite__DOT__u_master__DOT__M_AXI_BRESP = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 7582281862375248439ull);
    vlSelf->axi_lite__DOT__u_master__DOT__M_AXI_BVALID = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2885211717423521199ull);
    vlSelf->axi_lite__DOT__u_master__DOT__M_AXI_BREADY = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6236993626556125025ull);
    vlSelf->axi_lite__DOT__u_master__DOT__M_AXI_ARADDR = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7025372376278371251ull);
    vlSelf->axi_lite__DOT__u_master__DOT__M_AXI_ARVALID = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11733799645916090534ull);
    vlSelf->axi_lite__DOT__u_master__DOT__M_AXI_ARREADY = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12890194892031519806ull);
    vlSelf->axi_lite__DOT__u_master__DOT__M_AXI_RDATA = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14913567721742239433ull);
    vlSelf->axi_lite__DOT__u_master__DOT__M_AXI_RRESP = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 4040483287901194328ull);
    vlSelf->axi_lite__DOT__u_master__DOT__M_AXI_RVALID = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9001355538147156036ull);
    vlSelf->axi_lite__DOT__u_master__DOT__M_AXI_RREADY = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11426570166277449295ull);
    vlSelf->axi_lite__DOT__u_master__DOT__start_write = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2527472107367895789ull);
    vlSelf->axi_lite__DOT__u_master__DOT__start_read = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8098329952352870903ull);
    vlSelf->axi_lite__DOT__u_master__DOT__addr_in = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4467810498549648585ull);
    vlSelf->axi_lite__DOT__u_master__DOT__data_in = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8663510104222610589ull);
    vlSelf->axi_lite__DOT__u_master__DOT__data_out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8490539899572611553ull);
    vlSelf->axi_lite__DOT__u_master__DOT__done = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10392026496919468816ull);
    vlSelf->axi_lite__DOT__u_master__DOT__state = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 1396623278748573860ull);
    vlSelf->axi_lite__DOT__u_master__DOT__next_state = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 16661905912405419061ull);
    vlSelf->axi_lite__DOT__u_slave__DOT__ACLK = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 585565132759664413ull);
    vlSelf->axi_lite__DOT__u_slave__DOT__ARESETn = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13952790578814596337ull);
    vlSelf->axi_lite__DOT__u_slave__DOT__S_AXI_AWADDR = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12536009894512010431ull);
    vlSelf->axi_lite__DOT__u_slave__DOT__S_AXI_AWVALID = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15230790225962434556ull);
    vlSelf->axi_lite__DOT__u_slave__DOT__S_AXI_AWREADY = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13519966344768545957ull);
    vlSelf->axi_lite__DOT__u_slave__DOT__S_AXI_WDATA = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17547309009653193201ull);
    vlSelf->axi_lite__DOT__u_slave__DOT__S_AXI_WSTRB = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 8427005998660491548ull);
    vlSelf->axi_lite__DOT__u_slave__DOT__S_AXI_WVALID = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2709787508259763506ull);
    vlSelf->axi_lite__DOT__u_slave__DOT__S_AXI_WREADY = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6344703114158816528ull);
    vlSelf->axi_lite__DOT__u_slave__DOT__S_AXI_BRESP = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 5770628055012501810ull);
    vlSelf->axi_lite__DOT__u_slave__DOT__S_AXI_BVALID = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5534794014371983685ull);
    vlSelf->axi_lite__DOT__u_slave__DOT__S_AXI_BREADY = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6873414340390025198ull);
    vlSelf->axi_lite__DOT__u_slave__DOT__S_AXI_ARADDR = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2525019008434387186ull);
    vlSelf->axi_lite__DOT__u_slave__DOT__S_AXI_ARVALID = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10642399379496595227ull);
    vlSelf->axi_lite__DOT__u_slave__DOT__S_AXI_ARREADY = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15619159015590338578ull);
    vlSelf->axi_lite__DOT__u_slave__DOT__S_AXI_RDATA = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1901413618523289247ull);
    vlSelf->axi_lite__DOT__u_slave__DOT__S_AXI_RRESP = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 4996418174289803176ull);
    vlSelf->axi_lite__DOT__u_slave__DOT__S_AXI_RVALID = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4027602981954643936ull);
    vlSelf->axi_lite__DOT__u_slave__DOT__S_AXI_RREADY = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1965426334800026028ull);
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->axi_lite__DOT__u_slave__DOT__regfile[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1367422238649088687ull);
    }
    vlSelf->axi_lite__DOT__u_slave__DOT__aw_en = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3033317978427439116ull);
    vlSelf->axi_lite__DOT__u_slave__DOT__awaddr_q = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3447146073416792670ull);
    vlSelf->axi_lite__DOT__u_slave__DOT__awaddr_valid_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3571262204103338041ull);
    vlSelf->axi_lite__DOT__u_slave__DOT__araddr_valid_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13703949792027235375ull);
    vlSelf->axi_lite__DOT__u_slave__DOT__araddr_q = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4045596204617105192ull);
    vlSelf->axi_lite__DOT__u_slave__DOT__i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11679165798365371832ull);
    vlSelf->axi_lite__DOT__u_slave__DOT__word_addr = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2741790387241710872ull);
    vlSelf->axi_lite__DOT__u_slave__DOT__r_word_addr = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14595983247444248378ull);
    vlSelf->__Vtrigprevexpr___TOP__ACLK__0 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17891880044439832025ull);
    vlSelf->__Vtrigprevexpr___TOP__ARESETn__0 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 587517192084295048ull);
}
