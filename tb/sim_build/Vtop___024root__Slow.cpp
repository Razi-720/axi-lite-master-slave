// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "Vtop__pch.h"
#include "Vtop__Syms.h"
#include "Vtop___024root.h"

// Parameter definitions for Vtop___024root
constexpr CData/*2:0*/ Vtop___024root::axi_lite__DOT__u_master__DOT__IDLE;
constexpr CData/*2:0*/ Vtop___024root::axi_lite__DOT__u_master__DOT__WRITE_ADDR;
constexpr CData/*2:0*/ Vtop___024root::axi_lite__DOT__u_master__DOT__WRITE_DATA;
constexpr CData/*2:0*/ Vtop___024root::axi_lite__DOT__u_master__DOT__WRITE_RESP;
constexpr CData/*2:0*/ Vtop___024root::axi_lite__DOT__u_master__DOT__READ_ADDR;
constexpr CData/*2:0*/ Vtop___024root::axi_lite__DOT__u_master__DOT__READ_DATA;
constexpr IData/*31:0*/ Vtop___024root::axi_lite__DOT__ADDR_WIDTH;
constexpr IData/*31:0*/ Vtop___024root::axi_lite__DOT__DATA_WIDTH;
constexpr IData/*31:0*/ Vtop___024root::axi_lite__DOT__u_master__DOT__ADDR_WIDTH;
constexpr IData/*31:0*/ Vtop___024root::axi_lite__DOT__u_master__DOT__DATA_WIDTH;
constexpr IData/*31:0*/ Vtop___024root::axi_lite__DOT__u_slave__DOT__ADDR_WIDTH;
constexpr IData/*31:0*/ Vtop___024root::axi_lite__DOT__u_slave__DOT__DATA_WIDTH;
constexpr IData/*31:0*/ Vtop___024root::axi_lite__DOT__u_slave__DOT__STRB_WIDTH;
constexpr IData/*31:0*/ Vtop___024root::axi_lite__DOT__u_slave__DOT__REG_COUNT;
constexpr IData/*31:0*/ Vtop___024root::axi_lite__DOT__u_slave__DOT__ADDR_LSB;


void Vtop___024root___ctor_var_reset(Vtop___024root* vlSelf);

Vtop___024root::Vtop___024root(Vtop__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vtop___024root___ctor_var_reset(this);
}

void Vtop___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vtop___024root::~Vtop___024root() {
}
