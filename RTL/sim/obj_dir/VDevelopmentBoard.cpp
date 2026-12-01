// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VDevelopmentBoard.h for the primary calling header

#include "VDevelopmentBoard.h"
#include "VDevelopmentBoard__Syms.h"

//==========

void VDevelopmentBoard::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate VDevelopmentBoard::eval\n"); );
    VDevelopmentBoard__Syms* __restrict vlSymsp = this->__VlSymsp;  // Setup global symbol table
    VDevelopmentBoard* const __restrict vlTOPp VL_ATTR_UNUSED = vlSymsp->TOPp;
#ifdef VL_DEBUG
    // Debug assertions
    _eval_debug_assertions();
#endif  // VL_DEBUG
    // Initialize
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) _eval_initial_loop(vlSymsp);
    // Evaluate till stable
    int __VclockLoop = 0;
    QData __Vchange = 1;
    do {
        VL_DEBUG_IF(VL_DBG_MSGF("+ Clock loop\n"););
        _eval(vlSymsp);
        if (VL_UNLIKELY(++__VclockLoop > 100)) {
            // About to fail, so enable debug to see what's not settling.
            // Note you must run make with OPT=-DVL_DEBUG for debug prints.
            int __Vsaved_debug = Verilated::debug();
            Verilated::debug(1);
            __Vchange = _change_request(vlSymsp);
            Verilated::debug(__Vsaved_debug);
            VL_FATAL_MT("DevelopmentBoard.v", 3, "",
                "Verilated model didn't converge\n"
                "- See DIDNOTCONVERGE in the Verilator manual");
        } else {
            __Vchange = _change_request(vlSymsp);
        }
    } while (VL_UNLIKELY(__Vchange));
}

void VDevelopmentBoard::_eval_initial_loop(VDevelopmentBoard__Syms* __restrict vlSymsp) {
    vlSymsp->__Vm_didInit = true;
    _eval_initial(vlSymsp);
    // Evaluate till stable
    int __VclockLoop = 0;
    QData __Vchange = 1;
    do {
        _eval_settle(vlSymsp);
        _eval(vlSymsp);
        if (VL_UNLIKELY(++__VclockLoop > 100)) {
            // About to fail, so enable debug to see what's not settling.
            // Note you must run make with OPT=-DVL_DEBUG for debug prints.
            int __Vsaved_debug = Verilated::debug();
            Verilated::debug(1);
            __Vchange = _change_request(vlSymsp);
            Verilated::debug(__Vsaved_debug);
            VL_FATAL_MT("DevelopmentBoard.v", 3, "",
                "Verilated model didn't DC converge\n"
                "- See DIDNOTCONVERGE in the Verilator manual");
        } else {
            __Vchange = _change_request(vlSymsp);
        }
    } while (VL_UNLIKELY(__Vchange));
}

VL_INLINE_OPT void VDevelopmentBoard::_sequent__TOP__1(VDevelopmentBoard__Syms* __restrict vlSymsp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDevelopmentBoard::_sequent__TOP__1\n"); );
    VDevelopmentBoard* const __restrict vlTOPp VL_ATTR_UNUSED = vlSymsp->TOPp;
    // Body
    vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__reset_pipe 
        = ((IData)(vlTOPp->reset) ? (1U | (2U & ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__reset_pipe) 
                                                 << 1U)))
            : 0U);
}

VL_INLINE_OPT void VDevelopmentBoard::_sequent__TOP__2(VDevelopmentBoard__Syms* __restrict vlSymsp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDevelopmentBoard::_sequent__TOP__2\n"); );
    VDevelopmentBoard* const __restrict vlTOPp VL_ATTR_UNUSED = vlSymsp->TOPp;
    // Variables
    CData/*0:0*/ __Vdly__DevelopmentBoard__DOT__maze_top_inst__DOT__pixel_tick;
    CData/*2:0*/ __Vdly__DevelopmentBoard__DOT__maze_top_inst__DOT__selected_level;
    CData/*2:0*/ __Vdly__DevelopmentBoard__DOT__maze_top_inst__DOT__game__DOT__current_state;
    SData/*11:0*/ __Vdly__DevelopmentBoard__DOT__maze_top_inst__DOT__seconds_bcd;
    SData/*9:0*/ __Vdly__DevelopmentBoard__DOT__maze_top_inst__DOT__scan__DOT__cnt_h;
    IData/*25:0*/ __Vdly__DevelopmentBoard__DOT__maze_top_inst__DOT__timer__DOT__cycle_count;
    IData/*19:0*/ __Vdly__DevelopmentBoard__DOT__maze_top_inst__DOT__g_button__BRA__0__KET____DOT__filter__DOT__count;
    IData/*19:0*/ __Vdly__DevelopmentBoard__DOT__maze_top_inst__DOT__g_button__BRA__1__KET____DOT__filter__DOT__count;
    IData/*19:0*/ __Vdly__DevelopmentBoard__DOT__maze_top_inst__DOT__g_button__BRA__2__KET____DOT__filter__DOT__count;
    IData/*19:0*/ __Vdly__DevelopmentBoard__DOT__maze_top_inst__DOT__g_button__BRA__3__KET____DOT__filter__DOT__count;
    WData/*127:0*/ __Vtemp6[4];
    // Body
    __Vdly__DevelopmentBoard__DOT__maze_top_inst__DOT__pixel_tick 
        = vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pixel_tick;
    __Vdly__DevelopmentBoard__DOT__maze_top_inst__DOT__g_button__BRA__3__KET____DOT__filter__DOT__count 
        = vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__g_button__BRA__3__KET____DOT__filter__DOT__count;
    __Vdly__DevelopmentBoard__DOT__maze_top_inst__DOT__g_button__BRA__2__KET____DOT__filter__DOT__count 
        = vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__g_button__BRA__2__KET____DOT__filter__DOT__count;
    __Vdly__DevelopmentBoard__DOT__maze_top_inst__DOT__g_button__BRA__1__KET____DOT__filter__DOT__count 
        = vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__g_button__BRA__1__KET____DOT__filter__DOT__count;
    __Vdly__DevelopmentBoard__DOT__maze_top_inst__DOT__g_button__BRA__0__KET____DOT__filter__DOT__count 
        = vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__g_button__BRA__0__KET____DOT__filter__DOT__count;
    __Vdly__DevelopmentBoard__DOT__maze_top_inst__DOT__timer__DOT__cycle_count 
        = vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__timer__DOT__cycle_count;
    __Vdly__DevelopmentBoard__DOT__maze_top_inst__DOT__selected_level 
        = vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__selected_level;
    __Vdly__DevelopmentBoard__DOT__maze_top_inst__DOT__seconds_bcd 
        = vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__seconds_bcd;
    __Vdly__DevelopmentBoard__DOT__maze_top_inst__DOT__game__DOT__current_state 
        = vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__game__DOT__current_state;
    __Vdly__DevelopmentBoard__DOT__maze_top_inst__DOT__scan__DOT__cnt_h 
        = vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__scan__DOT__cnt_h;
    __Vdly__DevelopmentBoard__DOT__maze_top_inst__DOT__pixel_tick 
        = ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__rst_n) 
           & (~ (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pixel_tick)));
    if (vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__rst_n) {
        if (vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pixel_tick) {
            vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_data 
                = vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__color;
        }
    } else {
        vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_data = 0U;
    }
    if (vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__rst_n) {
        vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT____Vcellout__g_button__BRA__3__KET____DOT__filter__btn_pulse = 0U;
        if (((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__g_button__BRA__3__KET____DOT__filter__DOT__sync1) 
             == (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__g_button__BRA__3__KET____DOT__filter__DOT__stable_n))) {
            __Vdly__DevelopmentBoard__DOT__maze_top_inst__DOT__g_button__BRA__3__KET____DOT__filter__DOT__count = 0U;
        } else {
            if ((0xf423fU == vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__g_button__BRA__3__KET____DOT__filter__DOT__count)) {
                __Vdly__DevelopmentBoard__DOT__maze_top_inst__DOT__g_button__BRA__3__KET____DOT__filter__DOT__count = 0U;
                vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__g_button__BRA__3__KET____DOT__filter__DOT__stable_n 
                    = vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__g_button__BRA__3__KET____DOT__filter__DOT__sync1;
                vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT____Vcellout__g_button__BRA__3__KET____DOT__filter__btn_pulse 
                    = (1U & (~ (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__g_button__BRA__3__KET____DOT__filter__DOT__sync1)));
            } else {
                __Vdly__DevelopmentBoard__DOT__maze_top_inst__DOT__g_button__BRA__3__KET____DOT__filter__DOT__count 
                    = (0xfffffU & ((IData)(1U) + vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__g_button__BRA__3__KET____DOT__filter__DOT__count));
            }
        }
    } else {
        vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__g_button__BRA__3__KET____DOT__filter__DOT__stable_n = 1U;
        __Vdly__DevelopmentBoard__DOT__maze_top_inst__DOT__g_button__BRA__3__KET____DOT__filter__DOT__count = 0U;
        vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT____Vcellout__g_button__BRA__3__KET____DOT__filter__btn_pulse = 0U;
    }
    if (vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__rst_n) {
        vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT____Vcellout__g_button__BRA__2__KET____DOT__filter__btn_pulse = 0U;
        if (((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__g_button__BRA__2__KET____DOT__filter__DOT__sync1) 
             == (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__g_button__BRA__2__KET____DOT__filter__DOT__stable_n))) {
            __Vdly__DevelopmentBoard__DOT__maze_top_inst__DOT__g_button__BRA__2__KET____DOT__filter__DOT__count = 0U;
        } else {
            if ((0xf423fU == vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__g_button__BRA__2__KET____DOT__filter__DOT__count)) {
                __Vdly__DevelopmentBoard__DOT__maze_top_inst__DOT__g_button__BRA__2__KET____DOT__filter__DOT__count = 0U;
                vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__g_button__BRA__2__KET____DOT__filter__DOT__stable_n 
                    = vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__g_button__BRA__2__KET____DOT__filter__DOT__sync1;
                vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT____Vcellout__g_button__BRA__2__KET____DOT__filter__btn_pulse 
                    = (1U & (~ (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__g_button__BRA__2__KET____DOT__filter__DOT__sync1)));
            } else {
                __Vdly__DevelopmentBoard__DOT__maze_top_inst__DOT__g_button__BRA__2__KET____DOT__filter__DOT__count 
                    = (0xfffffU & ((IData)(1U) + vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__g_button__BRA__2__KET____DOT__filter__DOT__count));
            }
        }
    } else {
        vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__g_button__BRA__2__KET____DOT__filter__DOT__stable_n = 1U;
        __Vdly__DevelopmentBoard__DOT__maze_top_inst__DOT__g_button__BRA__2__KET____DOT__filter__DOT__count = 0U;
        vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT____Vcellout__g_button__BRA__2__KET____DOT__filter__btn_pulse = 0U;
    }
    if (vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__rst_n) {
        vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT____Vcellout__g_button__BRA__1__KET____DOT__filter__btn_pulse = 0U;
        if (((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__g_button__BRA__1__KET____DOT__filter__DOT__sync1) 
             == (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__g_button__BRA__1__KET____DOT__filter__DOT__stable_n))) {
            __Vdly__DevelopmentBoard__DOT__maze_top_inst__DOT__g_button__BRA__1__KET____DOT__filter__DOT__count = 0U;
        } else {
            if ((0xf423fU == vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__g_button__BRA__1__KET____DOT__filter__DOT__count)) {
                __Vdly__DevelopmentBoard__DOT__maze_top_inst__DOT__g_button__BRA__1__KET____DOT__filter__DOT__count = 0U;
                vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__g_button__BRA__1__KET____DOT__filter__DOT__stable_n 
                    = vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__g_button__BRA__1__KET____DOT__filter__DOT__sync1;
                vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT____Vcellout__g_button__BRA__1__KET____DOT__filter__btn_pulse 
                    = (1U & (~ (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__g_button__BRA__1__KET____DOT__filter__DOT__sync1)));
            } else {
                __Vdly__DevelopmentBoard__DOT__maze_top_inst__DOT__g_button__BRA__1__KET____DOT__filter__DOT__count 
                    = (0xfffffU & ((IData)(1U) + vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__g_button__BRA__1__KET____DOT__filter__DOT__count));
            }
        }
    } else {
        vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__g_button__BRA__1__KET____DOT__filter__DOT__stable_n = 1U;
        __Vdly__DevelopmentBoard__DOT__maze_top_inst__DOT__g_button__BRA__1__KET____DOT__filter__DOT__count = 0U;
        vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT____Vcellout__g_button__BRA__1__KET____DOT__filter__btn_pulse = 0U;
    }
    if (vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__rst_n) {
        vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT____Vcellout__g_button__BRA__0__KET____DOT__filter__btn_pulse = 0U;
        if (((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__g_button__BRA__0__KET____DOT__filter__DOT__sync1) 
             == (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__g_button__BRA__0__KET____DOT__filter__DOT__stable_n))) {
            __Vdly__DevelopmentBoard__DOT__maze_top_inst__DOT__g_button__BRA__0__KET____DOT__filter__DOT__count = 0U;
        } else {
            if ((0xf423fU == vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__g_button__BRA__0__KET____DOT__filter__DOT__count)) {
                __Vdly__DevelopmentBoard__DOT__maze_top_inst__DOT__g_button__BRA__0__KET____DOT__filter__DOT__count = 0U;
                vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__g_button__BRA__0__KET____DOT__filter__DOT__stable_n 
                    = vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__g_button__BRA__0__KET____DOT__filter__DOT__sync1;
                vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT____Vcellout__g_button__BRA__0__KET____DOT__filter__btn_pulse 
                    = (1U & (~ (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__g_button__BRA__0__KET____DOT__filter__DOT__sync1)));
            } else {
                __Vdly__DevelopmentBoard__DOT__maze_top_inst__DOT__g_button__BRA__0__KET____DOT__filter__DOT__count 
                    = (0xfffffU & ((IData)(1U) + vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__g_button__BRA__0__KET____DOT__filter__DOT__count));
            }
        }
    } else {
        vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__g_button__BRA__0__KET____DOT__filter__DOT__stable_n = 1U;
        __Vdly__DevelopmentBoard__DOT__maze_top_inst__DOT__g_button__BRA__0__KET____DOT__filter__DOT__count = 0U;
        vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT____Vcellout__g_button__BRA__0__KET____DOT__filter__btn_pulse = 0U;
    }
    if (vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__rst_n) {
        if ((2U == (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__game__DOT__current_state))) {
            vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__player_x = 1U;
        } else {
            if (vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__move_ok) {
                vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__player_x 
                    = vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__next_x;
            }
        }
    } else {
        vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__player_x = 1U;
    }
    if (vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__rst_n) {
        if ((1U == (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__game__DOT__current_state))) {
            if (((1U == (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__key_press)) 
                 & (0U < (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__selected_level)))) {
                __Vdly__DevelopmentBoard__DOT__maze_top_inst__DOT__selected_level 
                    = (7U & ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__selected_level) 
                             - (IData)(1U)));
            } else {
                if (((2U == (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__key_press)) 
                     & (2U > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__selected_level)))) {
                    __Vdly__DevelopmentBoard__DOT__maze_top_inst__DOT__selected_level 
                        = (7U & ((IData)(1U) + (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__selected_level)));
                }
            }
        }
    } else {
        __Vdly__DevelopmentBoard__DOT__maze_top_inst__DOT__selected_level = 0U;
    }
    if (vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__rst_n) {
        if ((2U == (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__game__DOT__current_state))) {
            __Vdly__DevelopmentBoard__DOT__maze_top_inst__DOT__timer__DOT__cycle_count = 0U;
            __Vdly__DevelopmentBoard__DOT__maze_top_inst__DOT__seconds_bcd = 0x180U;
        } else {
            if (((3U == (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__game__DOT__current_state)) 
                 & (~ (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__time_up)))) {
                if ((0x2faf07fU == vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__timer__DOT__cycle_count)) {
                    if ((0U != (0xfU & (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__seconds_bcd)))) {
                        __Vdly__DevelopmentBoard__DOT__maze_top_inst__DOT__seconds_bcd 
                            = ((0xff0U & (IData)(__Vdly__DevelopmentBoard__DOT__maze_top_inst__DOT__seconds_bcd)) 
                               | (0xfU & ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__seconds_bcd) 
                                          - (IData)(1U))));
                    } else {
                        __Vdly__DevelopmentBoard__DOT__maze_top_inst__DOT__seconds_bcd 
                            = (9U | (0xff0U & (IData)(__Vdly__DevelopmentBoard__DOT__maze_top_inst__DOT__seconds_bcd)));
                        if ((0U != (0xfU & ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__seconds_bcd) 
                                            >> 4U)))) {
                            __Vdly__DevelopmentBoard__DOT__maze_top_inst__DOT__seconds_bcd 
                                = ((0xf0fU & (IData)(__Vdly__DevelopmentBoard__DOT__maze_top_inst__DOT__seconds_bcd)) 
                                   | (0xf0U & ((((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__seconds_bcd) 
                                                 >> 4U) 
                                                - (IData)(1U)) 
                                               << 4U)));
                        } else {
                            __Vdly__DevelopmentBoard__DOT__maze_top_inst__DOT__seconds_bcd 
                                = (0x90U | (0xf0fU 
                                            & (IData)(__Vdly__DevelopmentBoard__DOT__maze_top_inst__DOT__seconds_bcd)));
                            __Vdly__DevelopmentBoard__DOT__maze_top_inst__DOT__seconds_bcd 
                                = ((0xffU & (IData)(__Vdly__DevelopmentBoard__DOT__maze_top_inst__DOT__seconds_bcd)) 
                                   | (0xf00U & ((((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__seconds_bcd) 
                                                  >> 8U) 
                                                 - (IData)(1U)) 
                                                << 8U)));
                        }
                    }
                    __Vdly__DevelopmentBoard__DOT__maze_top_inst__DOT__timer__DOT__cycle_count = 0U;
                } else {
                    __Vdly__DevelopmentBoard__DOT__maze_top_inst__DOT__timer__DOT__cycle_count 
                        = (0x3ffffffU & ((IData)(1U) 
                                         + vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__timer__DOT__cycle_count));
                }
            }
        }
    } else {
        __Vdly__DevelopmentBoard__DOT__maze_top_inst__DOT__seconds_bcd = 0x180U;
        __Vdly__DevelopmentBoard__DOT__maze_top_inst__DOT__timer__DOT__cycle_count = 0U;
    }
    if (vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__rst_n) {
        if ((2U == (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__game__DOT__current_state))) {
            vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__player_y = 1U;
        } else {
            if (vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__move_ok) {
                vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__player_y 
                    = vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__next_y;
            }
        }
    } else {
        vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__player_y = 1U;
    }
    if (vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__rst_n) {
        if ((4U & (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__game__DOT__current_state))) {
            if ((2U & (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__game__DOT__current_state))) {
                __Vdly__DevelopmentBoard__DOT__maze_top_inst__DOT__game__DOT__current_state = 0U;
            } else {
                if ((1U & (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__game__DOT__current_state))) {
                    __Vdly__DevelopmentBoard__DOT__maze_top_inst__DOT__game__DOT__current_state = 0U;
                } else {
                    if ((0U != (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__key_press))) {
                        __Vdly__DevelopmentBoard__DOT__maze_top_inst__DOT__game__DOT__current_state = 0U;
                    }
                }
            }
        } else {
            if ((2U & (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__game__DOT__current_state))) {
                if ((1U & (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__game__DOT__current_state))) {
                    if (vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__terminal_reach) {
                        if ((2U == (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__active_level))) {
                            __Vdly__DevelopmentBoard__DOT__maze_top_inst__DOT__game__DOT__current_state = 4U;
                        } else {
                            vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__active_level 
                                = (7U & ((IData)(1U) 
                                         + (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__active_level)));
                            __Vdly__DevelopmentBoard__DOT__maze_top_inst__DOT__game__DOT__current_state = 2U;
                        }
                    } else {
                        if ((0U == (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__seconds_bcd))) {
                            __Vdly__DevelopmentBoard__DOT__maze_top_inst__DOT__game__DOT__current_state = 4U;
                        }
                    }
                } else {
                    __Vdly__DevelopmentBoard__DOT__maze_top_inst__DOT__game__DOT__current_state = 3U;
                }
            } else {
                if ((1U & (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__game__DOT__current_state))) {
                    if ((4U == (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__key_press))) {
                        __Vdly__DevelopmentBoard__DOT__maze_top_inst__DOT__game__DOT__current_state = 0U;
                    } else {
                        if ((8U == (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__key_press))) {
                            vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__active_level 
                                = vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__selected_level;
                            __Vdly__DevelopmentBoard__DOT__maze_top_inst__DOT__game__DOT__current_state = 2U;
                        }
                    }
                } else {
                    if ((0U != (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__key_press))) {
                        __Vdly__DevelopmentBoard__DOT__maze_top_inst__DOT__game__DOT__current_state = 1U;
                    }
                }
            }
        }
    } else {
        vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__active_level = 0U;
        __Vdly__DevelopmentBoard__DOT__maze_top_inst__DOT__game__DOT__current_state = 0U;
    }
    if (vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__rst_n) {
        if (vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pixel_tick) {
            if ((0x31fU == (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__scan__DOT__cnt_h))) {
                vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__scan__DOT__cnt_v 
                    = ((0x20cU == (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__scan__DOT__cnt_v))
                        ? 0U : (0x3ffU & ((IData)(1U) 
                                          + (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__scan__DOT__cnt_v))));
                __Vdly__DevelopmentBoard__DOT__maze_top_inst__DOT__scan__DOT__cnt_h = 0U;
            } else {
                __Vdly__DevelopmentBoard__DOT__maze_top_inst__DOT__scan__DOT__cnt_h 
                    = (0x3ffU & ((IData)(1U) + (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__scan__DOT__cnt_h)));
            }
        }
    } else {
        vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__scan__DOT__cnt_v = 0U;
        __Vdly__DevelopmentBoard__DOT__maze_top_inst__DOT__scan__DOT__cnt_h = 0U;
    }
    vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__g_button__BRA__3__KET____DOT__filter__DOT__count 
        = __Vdly__DevelopmentBoard__DOT__maze_top_inst__DOT__g_button__BRA__3__KET____DOT__filter__DOT__count;
    vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__g_button__BRA__2__KET____DOT__filter__DOT__count 
        = __Vdly__DevelopmentBoard__DOT__maze_top_inst__DOT__g_button__BRA__2__KET____DOT__filter__DOT__count;
    vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__g_button__BRA__1__KET____DOT__filter__DOT__count 
        = __Vdly__DevelopmentBoard__DOT__maze_top_inst__DOT__g_button__BRA__1__KET____DOT__filter__DOT__count;
    vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__g_button__BRA__0__KET____DOT__filter__DOT__count 
        = __Vdly__DevelopmentBoard__DOT__maze_top_inst__DOT__g_button__BRA__0__KET____DOT__filter__DOT__count;
    vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__timer__DOT__cycle_count 
        = __Vdly__DevelopmentBoard__DOT__maze_top_inst__DOT__timer__DOT__cycle_count;
    vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__selected_level 
        = __Vdly__DevelopmentBoard__DOT__maze_top_inst__DOT__selected_level;
    vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__seconds_bcd 
        = __Vdly__DevelopmentBoard__DOT__maze_top_inst__DOT__seconds_bcd;
    vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__game__DOT__current_state 
        = __Vdly__DevelopmentBoard__DOT__maze_top_inst__DOT__game__DOT__current_state;
    vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pixel_tick 
        = __Vdly__DevelopmentBoard__DOT__maze_top_inst__DOT__pixel_tick;
    vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__scan__DOT__cnt_h 
        = __Vdly__DevelopmentBoard__DOT__maze_top_inst__DOT__scan__DOT__cnt_h;
    vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__g_button__BRA__3__KET____DOT__filter__DOT__sync1 
        = (1U & ((~ (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__rst_n)) 
                 | (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__g_button__BRA__3__KET____DOT__filter__DOT__sync0)));
    vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__key_press 
        = ((7U & (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__key_press)) 
           | ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT____Vcellout__g_button__BRA__3__KET____DOT__filter__btn_pulse) 
              << 3U));
    vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__g_button__BRA__2__KET____DOT__filter__DOT__sync1 
        = (1U & ((~ (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__rst_n)) 
                 | (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__g_button__BRA__2__KET____DOT__filter__DOT__sync0)));
    vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__key_press 
        = ((0xbU & (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__key_press)) 
           | ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT____Vcellout__g_button__BRA__2__KET____DOT__filter__btn_pulse) 
              << 2U));
    vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__g_button__BRA__1__KET____DOT__filter__DOT__sync1 
        = (1U & ((~ (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__rst_n)) 
                 | (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__g_button__BRA__1__KET____DOT__filter__DOT__sync0)));
    vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__key_press 
        = ((0xdU & (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__key_press)) 
           | ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT____Vcellout__g_button__BRA__1__KET____DOT__filter__btn_pulse) 
              << 1U));
    vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__g_button__BRA__0__KET____DOT__filter__DOT__sync1 
        = (1U & ((~ (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__rst_n)) 
                 | (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__g_button__BRA__0__KET____DOT__filter__DOT__sync0)));
    vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__key_press 
        = ((0xeU & (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__key_press)) 
           | (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT____Vcellout__g_button__BRA__0__KET____DOT__filter__btn_pulse));
    vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__time_up 
        = (0U == (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__seconds_bcd));
    vlTOPp->led1 = (0U != (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__game__DOT__current_state));
    vlTOPp->led2 = (1U != (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__game__DOT__current_state));
    vlTOPp->led3 = (3U != (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__game__DOT__current_state));
    vlTOPp->led4 = (4U != (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__game__DOT__current_state));
    vlTOPp->led5 = (2U != (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__game__DOT__current_state));
    vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__terminal_reach 
        = (((3U == (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__game__DOT__current_state)) 
            & (0x1eU == (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__player_x))) 
           & (0x1eU == (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__player_y)));
    vlTOPp->h_sync = (0x60U > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__scan__DOT__cnt_h));
    vlTOPp->v_sync = (2U > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__scan__DOT__cnt_v));
    vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__scan__DOT__pix_data_req 
        = ((((0x8fU <= (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__scan__DOT__cnt_h)) 
             & (0x30fU > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__scan__DOT__cnt_h))) 
            & (0x23U <= (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__scan__DOT__cnt_v))) 
           & (0x203U > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__scan__DOT__cnt_v)));
    vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT____Vcellinp__collision__move_enable 
        = (((3U == (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__game__DOT__current_state)) 
            & (~ (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__terminal_reach))) 
           & (0U != (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__seconds_bcd)));
    if (vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__scan__DOT__pix_data_req) {
        vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x 
            = (0x3ffU & ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__scan__DOT__cnt_h) 
                         - (IData)(0x8fU)));
        vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y 
            = (0x3ffU & ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__scan__DOT__cnt_v) 
                         - (IData)(0x23U)));
    } else {
        vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x = 0x3ffU;
        vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y = 0x3ffU;
    }
    vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__g_button__BRA__3__KET____DOT__filter__DOT__sync0 
        = (1U & ((~ (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__rst_n)) 
                 | ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__btn_n) 
                    >> 3U)));
    vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__g_button__BRA__2__KET____DOT__filter__DOT__sync0 
        = (1U & ((~ (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__rst_n)) 
                 | ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__btn_n) 
                    >> 2U)));
    vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__g_button__BRA__1__KET____DOT__filter__DOT__sync0 
        = (1U & ((~ (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__rst_n)) 
                 | ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__btn_n) 
                    >> 1U)));
    vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__g_button__BRA__0__KET____DOT__filter__DOT__sync0 
        = (1U & ((~ (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__rst_n)) 
                 | (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__btn_n)));
    vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__next_x 
        = vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__player_x;
    if (vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT____Vcellinp__collision__move_enable) {
        if ((8U & (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__key_press))) {
            if ((1U & (~ ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__key_press) 
                          >> 2U)))) {
                if ((1U & (~ ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__key_press) 
                              >> 1U)))) {
                    if ((1U & (~ (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__key_press)))) {
                        if ((0x1fU > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__player_x))) {
                            vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__next_x 
                                = (0x1fU & ((IData)(1U) 
                                            + (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__player_x)));
                        }
                    }
                }
            }
        } else {
            if ((4U & (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__key_press))) {
                if ((1U & (~ ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__key_press) 
                              >> 1U)))) {
                    if ((1U & (~ (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__key_press)))) {
                        if ((0U < (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__player_x))) {
                            vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__next_x 
                                = (0x1fU & ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__player_x) 
                                            - (IData)(1U)));
                        }
                    }
                }
            }
        }
    }
    vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__collision__DOT__in_bounds = 0U;
    if (vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT____Vcellinp__collision__move_enable) {
        if ((8U & (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__key_press))) {
            if ((1U & (~ ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__key_press) 
                          >> 2U)))) {
                if ((1U & (~ ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__key_press) 
                              >> 1U)))) {
                    if ((1U & (~ (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__key_press)))) {
                        if ((0x1fU > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__player_x))) {
                            vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__collision__DOT__in_bounds = 1U;
                        }
                    }
                }
            }
        } else {
            if ((4U & (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__key_press))) {
                if ((1U & (~ ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__key_press) 
                              >> 1U)))) {
                    if ((1U & (~ (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__key_press)))) {
                        if ((0U < (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__player_x))) {
                            vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__collision__DOT__in_bounds = 1U;
                        }
                    }
                }
            } else {
                if ((2U & (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__key_press))) {
                    if ((1U & (~ (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__key_press)))) {
                        if ((0U < (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__player_y))) {
                            vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__collision__DOT__in_bounds = 1U;
                        }
                    }
                } else {
                    if ((1U & (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__key_press))) {
                        if ((0x1fU > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__player_y))) {
                            vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__collision__DOT__in_bounds = 1U;
                        }
                    }
                }
            }
        }
    }
    vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__next_y 
        = vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__player_y;
    if (vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT____Vcellinp__collision__move_enable) {
        if ((1U & (~ ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__key_press) 
                      >> 3U)))) {
            if ((1U & (~ ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__key_press) 
                          >> 2U)))) {
                if ((2U & (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__key_press))) {
                    if ((1U & (~ (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__key_press)))) {
                        if ((0U < (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__player_y))) {
                            vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__next_y 
                                = (0x1fU & ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__player_y) 
                                            - (IData)(1U)));
                        }
                    }
                } else {
                    if ((1U & (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__key_press))) {
                        if ((0x1fU > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__player_y))) {
                            vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__next_y 
                                = (0x1fU & ((IData)(1U) 
                                            + (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__player_y)));
                        }
                    }
                }
            }
        }
    }
    vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__video_on 
        = ((0x280U > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x)) 
           & (0x1e0U > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y)));
    vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__on_map 
        = ((((0x30U <= (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x)) 
             & (0x1b0U > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x))) 
            & (0x30U <= (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y))) 
           & (0x1b0U > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y)));
    vlTOPp->__Vtableidx1 = (((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__next_y) 
                             << 3U) | (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__active_level));
    vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__collision_row 
        = vlTOPp->__Vtable1_DevelopmentBoard__DOT__maze_top_inst__DOT__collision_row
        [vlTOPp->__Vtableidx1];
    vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__select_rgb = 0U;
    if ((((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__video_on) 
          & (0x280U > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x))) 
         & (0x1e0U > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y)))) {
        vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__select_rgb = 0U;
        if (((((0x78U <= (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x)) 
               & (0xb8U > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x))) 
              & (0x32U <= (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y))) 
             & (0x72U > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y)))) {
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__23__offset 
                = (0x3ffU & ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x) 
                             - (IData)(0x78U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__23__Vfuncout 
                = (7U & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__23__offset) 
                         >> 3U));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__22__col_index 
                = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__23__Vfuncout;
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__24__offset 
                = (0x3ffU & ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y) 
                             - (IData)(0x32U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__24__Vfuncout 
                = (7U & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__24__offset) 
                         >> 3U));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__22__row_index 
                = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__24__Vfuncout;
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__22__row_bits 
                = ((4U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__22__row_index))
                    ? ((2U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__22__row_index))
                        ? ((1U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__22__row_index))
                            ? 0U : 0x7cU) : 0x40U) : 0x40U);
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__22__Vfuncout 
                = (1U & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__22__row_bits) 
                         >> (7U & ((IData)(7U) - (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__22__col_index)))));
            if (vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__22__Vfuncout) {
                vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__select_rgb = 0xefdfU;
            }
        }
        if (((((0xb8U <= (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x)) 
               & (0xf8U > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x))) 
              & (0x32U <= (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y))) 
             & (0x72U > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y)))) {
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__26__offset 
                = (0x3ffU & ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x) 
                             - (IData)(0xb8U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__26__Vfuncout 
                = (7U & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__26__offset) 
                         >> 3U));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__25__col_index 
                = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__26__Vfuncout;
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__27__offset 
                = (0x3ffU & ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y) 
                             - (IData)(0x32U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__27__Vfuncout 
                = (7U & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__27__offset) 
                         >> 3U));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__25__row_index 
                = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__27__Vfuncout;
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__25__row_bits 
                = ((4U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__25__row_index))
                    ? ((2U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__25__row_index))
                        ? ((1U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__25__row_index))
                            ? 0U : 0x7cU) : 0x40U) : 
                   ((2U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__25__row_index))
                     ? ((1U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__25__row_index))
                         ? 0x78U : 0x40U) : ((1U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__25__row_index))
                                              ? 0x40U
                                              : 0x7cU)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__25__Vfuncout 
                = (1U & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__25__row_bits) 
                         >> (7U & ((IData)(7U) - (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__25__col_index)))));
            if (vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__25__Vfuncout) {
                vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__select_rgb = 0xefdfU;
            }
        }
        if (((((0xf8U <= (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x)) 
               & (0x138U > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x))) 
              & (0x32U <= (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y))) 
             & (0x72U > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y)))) {
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__29__offset 
                = (0x3ffU & ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x) 
                             - (IData)(0xf8U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__29__Vfuncout 
                = (7U & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__29__offset) 
                         >> 3U));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__28__col_index 
                = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__29__Vfuncout;
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__30__offset 
                = (0x3ffU & ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y) 
                             - (IData)(0x32U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__30__Vfuncout 
                = (7U & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__30__offset) 
                         >> 3U));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__28__row_index 
                = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__30__Vfuncout;
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__28__row_bits 
                = ((4U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__28__row_index))
                    ? ((2U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__28__row_index))
                        ? ((1U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__28__row_index))
                            ? 0U : 0x10U) : ((1U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__28__row_index))
                                              ? 0x28U
                                              : 0x44U))
                    : 0x44U);
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__28__Vfuncout 
                = (1U & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__28__row_bits) 
                         >> (7U & ((IData)(7U) - (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__28__col_index)))));
            if (vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__28__Vfuncout) {
                vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__select_rgb = 0xefdfU;
            }
        }
        if (((((0x138U <= (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x)) 
               & (0x178U > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x))) 
              & (0x32U <= (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y))) 
             & (0x72U > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y)))) {
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__32__offset 
                = (0x3ffU & ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x) 
                             - (IData)(0x138U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__32__Vfuncout 
                = (7U & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__32__offset) 
                         >> 3U));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__31__col_index 
                = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__32__Vfuncout;
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__33__offset 
                = (0x3ffU & ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y) 
                             - (IData)(0x32U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__33__Vfuncout 
                = (7U & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__33__offset) 
                         >> 3U));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__31__row_index 
                = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__33__Vfuncout;
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__31__row_bits 
                = ((4U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__31__row_index))
                    ? ((2U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__31__row_index))
                        ? ((1U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__31__row_index))
                            ? 0U : 0x7cU) : 0x40U) : 
                   ((2U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__31__row_index))
                     ? ((1U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__31__row_index))
                         ? 0x78U : 0x40U) : ((1U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__31__row_index))
                                              ? 0x40U
                                              : 0x7cU)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__31__Vfuncout 
                = (1U & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__31__row_bits) 
                         >> (7U & ((IData)(7U) - (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__31__col_index)))));
            if (vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__31__Vfuncout) {
                vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__select_rgb = 0xefdfU;
            }
        }
        if (((((0x178U <= (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x)) 
               & (0x1b8U > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x))) 
              & (0x32U <= (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y))) 
             & (0x72U > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y)))) {
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__35__offset 
                = (0x3ffU & ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x) 
                             - (IData)(0x178U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__35__Vfuncout 
                = (7U & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__35__offset) 
                         >> 3U));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__34__col_index 
                = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__35__Vfuncout;
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__36__offset 
                = (0x3ffU & ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y) 
                             - (IData)(0x32U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__36__Vfuncout 
                = (7U & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__36__offset) 
                         >> 3U));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__34__row_index 
                = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__36__Vfuncout;
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__34__row_bits 
                = ((4U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__34__row_index))
                    ? ((2U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__34__row_index))
                        ? ((1U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__34__row_index))
                            ? 0U : 0x7cU) : 0x40U) : 0x40U);
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__34__Vfuncout 
                = (1U & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__34__row_bits) 
                         >> (7U & ((IData)(7U) - (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__34__col_index)))));
            if (vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__34__Vfuncout) {
                vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__select_rgb = 0xefdfU;
            }
        }
        if (((((0x1b8U <= (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x)) 
               & (0x1f8U > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x))) 
              & (0x32U <= (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y))) 
             & (0x72U > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y)))) {
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__38__offset 
                = (0x3ffU & ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x) 
                             - (IData)(0x1b8U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__38__Vfuncout 
                = (7U & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__38__offset) 
                         >> 3U));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__37__col_index 
                = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__38__Vfuncout;
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__39__offset 
                = (0x3ffU & ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y) 
                             - (IData)(0x32U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__39__Vfuncout 
                = (7U & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__39__offset) 
                         >> 3U));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__37__row_index 
                = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__39__Vfuncout;
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__37__row_bits 
                = ((4U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__37__row_index))
                    ? ((2U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__37__row_index))
                        ? ((1U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__37__row_index))
                            ? 0U : 0x38U) : 0x10U) : 
                   ((2U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__37__row_index))
                     ? 0x10U : ((1U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__37__row_index))
                                 ? 0x30U : 0x10U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__37__Vfuncout 
                = (1U & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__37__row_bits) 
                         >> (7U & ((IData)(7U) - (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__37__col_index)))));
            if (vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__37__Vfuncout) {
                vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__select_rgb = 0xefdfU;
            }
        }
        if (((((0x78U <= (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x)) 
               & (0xb8U > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x))) 
              & (0xb4U <= (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y))) 
             & (0xf4U > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y)))) {
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__41__offset 
                = (0x3ffU & ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x) 
                             - (IData)(0x78U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__41__Vfuncout 
                = (7U & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__41__offset) 
                         >> 3U));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__40__col_index 
                = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__41__Vfuncout;
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__42__offset 
                = (0x3ffU & ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y) 
                             - (IData)(0xb4U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__42__Vfuncout 
                = (7U & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__42__offset) 
                         >> 3U));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__40__row_index 
                = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__42__Vfuncout;
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__40__row_bits 
                = ((4U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__40__row_index))
                    ? ((2U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__40__row_index))
                        ? ((1U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__40__row_index))
                            ? 0U : 0x7cU) : 0x40U) : 0x40U);
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__40__Vfuncout 
                = (1U & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__40__row_bits) 
                         >> (7U & ((IData)(7U) - (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__40__col_index)))));
            if (vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__40__Vfuncout) {
                vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__select_rgb = 0xefdfU;
            }
        }
        if (((((0xb8U <= (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x)) 
               & (0xf8U > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x))) 
              & (0xb4U <= (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y))) 
             & (0xf4U > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y)))) {
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__44__offset 
                = (0x3ffU & ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x) 
                             - (IData)(0xb8U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__44__Vfuncout 
                = (7U & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__44__offset) 
                         >> 3U));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__43__col_index 
                = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__44__Vfuncout;
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__45__offset 
                = (0x3ffU & ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y) 
                             - (IData)(0xb4U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__45__Vfuncout 
                = (7U & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__45__offset) 
                         >> 3U));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__43__row_index 
                = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__45__Vfuncout;
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__43__row_bits 
                = ((4U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__43__row_index))
                    ? ((2U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__43__row_index))
                        ? ((1U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__43__row_index))
                            ? 0U : 0x7cU) : 0x40U) : 
                   ((2U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__43__row_index))
                     ? ((1U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__43__row_index))
                         ? 0x78U : 0x40U) : ((1U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__43__row_index))
                                              ? 0x40U
                                              : 0x7cU)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__43__Vfuncout 
                = (1U & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__43__row_bits) 
                         >> (7U & ((IData)(7U) - (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__43__col_index)))));
            if (vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__43__Vfuncout) {
                vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__select_rgb = 0xefdfU;
            }
        }
        if (((((0xf8U <= (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x)) 
               & (0x138U > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x))) 
              & (0xb4U <= (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y))) 
             & (0xf4U > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y)))) {
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__47__offset 
                = (0x3ffU & ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x) 
                             - (IData)(0xf8U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__47__Vfuncout 
                = (7U & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__47__offset) 
                         >> 3U));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__46__col_index 
                = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__47__Vfuncout;
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__48__offset 
                = (0x3ffU & ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y) 
                             - (IData)(0xb4U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__48__Vfuncout 
                = (7U & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__48__offset) 
                         >> 3U));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__46__row_index 
                = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__48__Vfuncout;
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__46__row_bits 
                = ((4U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__46__row_index))
                    ? ((2U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__46__row_index))
                        ? ((1U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__46__row_index))
                            ? 0U : 0x10U) : ((1U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__46__row_index))
                                              ? 0x28U
                                              : 0x44U))
                    : 0x44U);
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__46__Vfuncout 
                = (1U & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__46__row_bits) 
                         >> (7U & ((IData)(7U) - (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__46__col_index)))));
            if (vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__46__Vfuncout) {
                vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__select_rgb = 0xefdfU;
            }
        }
        if (((((0x138U <= (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x)) 
               & (0x178U > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x))) 
              & (0xb4U <= (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y))) 
             & (0xf4U > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y)))) {
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__50__offset 
                = (0x3ffU & ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x) 
                             - (IData)(0x138U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__50__Vfuncout 
                = (7U & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__50__offset) 
                         >> 3U));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__49__col_index 
                = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__50__Vfuncout;
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__51__offset 
                = (0x3ffU & ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y) 
                             - (IData)(0xb4U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__51__Vfuncout 
                = (7U & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__51__offset) 
                         >> 3U));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__49__row_index 
                = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__51__Vfuncout;
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__49__row_bits 
                = ((4U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__49__row_index))
                    ? ((2U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__49__row_index))
                        ? ((1U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__49__row_index))
                            ? 0U : 0x7cU) : 0x40U) : 
                   ((2U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__49__row_index))
                     ? ((1U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__49__row_index))
                         ? 0x78U : 0x40U) : ((1U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__49__row_index))
                                              ? 0x40U
                                              : 0x7cU)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__49__Vfuncout 
                = (1U & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__49__row_bits) 
                         >> (7U & ((IData)(7U) - (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__49__col_index)))));
            if (vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__49__Vfuncout) {
                vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__select_rgb = 0xefdfU;
            }
        }
        if (((((0x178U <= (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x)) 
               & (0x1b8U > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x))) 
              & (0xb4U <= (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y))) 
             & (0xf4U > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y)))) {
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__53__offset 
                = (0x3ffU & ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x) 
                             - (IData)(0x178U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__53__Vfuncout 
                = (7U & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__53__offset) 
                         >> 3U));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__52__col_index 
                = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__53__Vfuncout;
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__54__offset 
                = (0x3ffU & ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y) 
                             - (IData)(0xb4U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__54__Vfuncout 
                = (7U & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__54__offset) 
                         >> 3U));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__52__row_index 
                = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__54__Vfuncout;
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__52__row_bits 
                = ((4U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__52__row_index))
                    ? ((2U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__52__row_index))
                        ? ((1U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__52__row_index))
                            ? 0U : 0x7cU) : 0x40U) : 0x40U);
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__52__Vfuncout 
                = (1U & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__52__row_bits) 
                         >> (7U & ((IData)(7U) - (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__52__col_index)))));
            if (vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__52__Vfuncout) {
                vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__select_rgb = 0xefdfU;
            }
        }
        if (((((0x1b8U <= (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x)) 
               & (0x1f8U > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x))) 
              & (0xb4U <= (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y))) 
             & (0xf4U > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y)))) {
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__56__offset 
                = (0x3ffU & ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x) 
                             - (IData)(0x1b8U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__56__Vfuncout 
                = (7U & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__56__offset) 
                         >> 3U));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__55__col_index 
                = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__56__Vfuncout;
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__57__offset 
                = (0x3ffU & ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y) 
                             - (IData)(0xb4U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__57__Vfuncout 
                = (7U & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__57__offset) 
                         >> 3U));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__55__row_index 
                = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__57__Vfuncout;
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__55__row_bits 
                = ((4U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__55__row_index))
                    ? ((2U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__55__row_index))
                        ? ((1U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__55__row_index))
                            ? 0U : 0x7cU) : ((1U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__55__row_index))
                                              ? 0x20U
                                              : 0x10U))
                    : ((2U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__55__row_index))
                        ? ((1U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__55__row_index))
                            ? 8U : 4U) : ((1U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__55__row_index))
                                           ? 0x44U : 0x38U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__55__Vfuncout 
                = (1U & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__55__row_bits) 
                         >> (7U & ((IData)(7U) - (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__55__col_index)))));
            if (vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__55__Vfuncout) {
                vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__select_rgb = 0xefdfU;
            }
        }
        if (((((0x78U <= (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x)) 
               & (0xb8U > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x))) 
              & (0x136U <= (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y))) 
             & (0x176U > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y)))) {
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__59__offset 
                = (0x3ffU & ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x) 
                             - (IData)(0x78U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__59__Vfuncout 
                = (7U & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__59__offset) 
                         >> 3U));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__58__col_index 
                = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__59__Vfuncout;
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__60__offset 
                = (0x3ffU & ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y) 
                             - (IData)(0x136U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__60__Vfuncout 
                = (7U & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__60__offset) 
                         >> 3U));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__58__row_index 
                = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__60__Vfuncout;
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__58__row_bits 
                = ((4U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__58__row_index))
                    ? ((2U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__58__row_index))
                        ? ((1U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__58__row_index))
                            ? 0U : 0x7cU) : 0x40U) : 0x40U);
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__58__Vfuncout 
                = (1U & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__58__row_bits) 
                         >> (7U & ((IData)(7U) - (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__58__col_index)))));
            if (vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__58__Vfuncout) {
                vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__select_rgb = 0xefdfU;
            }
        }
        if (((((0xb8U <= (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x)) 
               & (0xf8U > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x))) 
              & (0x136U <= (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y))) 
             & (0x176U > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y)))) {
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__62__offset 
                = (0x3ffU & ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x) 
                             - (IData)(0xb8U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__62__Vfuncout 
                = (7U & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__62__offset) 
                         >> 3U));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__61__col_index 
                = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__62__Vfuncout;
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__63__offset 
                = (0x3ffU & ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y) 
                             - (IData)(0x136U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__63__Vfuncout 
                = (7U & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__63__offset) 
                         >> 3U));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__61__row_index 
                = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__63__Vfuncout;
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__61__row_bits 
                = ((4U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__61__row_index))
                    ? ((2U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__61__row_index))
                        ? ((1U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__61__row_index))
                            ? 0U : 0x7cU) : 0x40U) : 
                   ((2U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__61__row_index))
                     ? ((1U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__61__row_index))
                         ? 0x78U : 0x40U) : ((1U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__61__row_index))
                                              ? 0x40U
                                              : 0x7cU)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__61__Vfuncout 
                = (1U & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__61__row_bits) 
                         >> (7U & ((IData)(7U) - (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__61__col_index)))));
            if (vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__61__Vfuncout) {
                vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__select_rgb = 0xefdfU;
            }
        }
        if (((((0xf8U <= (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x)) 
               & (0x138U > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x))) 
              & (0x136U <= (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y))) 
             & (0x176U > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y)))) {
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__65__offset 
                = (0x3ffU & ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x) 
                             - (IData)(0xf8U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__65__Vfuncout 
                = (7U & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__65__offset) 
                         >> 3U));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__64__col_index 
                = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__65__Vfuncout;
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__66__offset 
                = (0x3ffU & ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y) 
                             - (IData)(0x136U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__66__Vfuncout 
                = (7U & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__66__offset) 
                         >> 3U));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__64__row_index 
                = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__66__Vfuncout;
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__64__row_bits 
                = ((4U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__64__row_index))
                    ? ((2U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__64__row_index))
                        ? ((1U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__64__row_index))
                            ? 0U : 0x10U) : ((1U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__64__row_index))
                                              ? 0x28U
                                              : 0x44U))
                    : 0x44U);
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__64__Vfuncout 
                = (1U & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__64__row_bits) 
                         >> (7U & ((IData)(7U) - (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__64__col_index)))));
            if (vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__64__Vfuncout) {
                vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__select_rgb = 0xefdfU;
            }
        }
        if (((((0x138U <= (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x)) 
               & (0x178U > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x))) 
              & (0x136U <= (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y))) 
             & (0x176U > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y)))) {
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__68__offset 
                = (0x3ffU & ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x) 
                             - (IData)(0x138U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__68__Vfuncout 
                = (7U & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__68__offset) 
                         >> 3U));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__67__col_index 
                = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__68__Vfuncout;
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__69__offset 
                = (0x3ffU & ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y) 
                             - (IData)(0x136U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__69__Vfuncout 
                = (7U & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__69__offset) 
                         >> 3U));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__67__row_index 
                = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__69__Vfuncout;
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__67__row_bits 
                = ((4U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__67__row_index))
                    ? ((2U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__67__row_index))
                        ? ((1U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__67__row_index))
                            ? 0U : 0x7cU) : 0x40U) : 
                   ((2U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__67__row_index))
                     ? ((1U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__67__row_index))
                         ? 0x78U : 0x40U) : ((1U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__67__row_index))
                                              ? 0x40U
                                              : 0x7cU)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__67__Vfuncout 
                = (1U & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__67__row_bits) 
                         >> (7U & ((IData)(7U) - (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__67__col_index)))));
            if (vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__67__Vfuncout) {
                vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__select_rgb = 0xefdfU;
            }
        }
        if (((((0x178U <= (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x)) 
               & (0x1b8U > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x))) 
              & (0x136U <= (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y))) 
             & (0x176U > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y)))) {
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__71__offset 
                = (0x3ffU & ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x) 
                             - (IData)(0x178U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__71__Vfuncout 
                = (7U & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__71__offset) 
                         >> 3U));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__70__col_index 
                = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__71__Vfuncout;
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__72__offset 
                = (0x3ffU & ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y) 
                             - (IData)(0x136U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__72__Vfuncout 
                = (7U & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__72__offset) 
                         >> 3U));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__70__row_index 
                = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__72__Vfuncout;
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__70__row_bits 
                = ((4U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__70__row_index))
                    ? ((2U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__70__row_index))
                        ? ((1U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__70__row_index))
                            ? 0U : 0x7cU) : 0x40U) : 0x40U);
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__70__Vfuncout 
                = (1U & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__70__row_bits) 
                         >> (7U & ((IData)(7U) - (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__70__col_index)))));
            if (vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__70__Vfuncout) {
                vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__select_rgb = 0xefdfU;
            }
        }
        if (((((0x1b8U <= (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x)) 
               & (0x1f8U > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x))) 
              & (0x136U <= (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y))) 
             & (0x176U > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y)))) {
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__74__offset 
                = (0x3ffU & ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x) 
                             - (IData)(0x1b8U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__74__Vfuncout 
                = (7U & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__74__offset) 
                         >> 3U));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__73__col_index 
                = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__74__Vfuncout;
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__75__offset 
                = (0x3ffU & ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y) 
                             - (IData)(0x136U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__75__Vfuncout 
                = (7U & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__75__offset) 
                         >> 3U));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__73__row_index 
                = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_8_8__75__Vfuncout;
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__73__row_bits 
                = ((4U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__73__row_index))
                    ? ((2U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__73__row_index))
                        ? ((1U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__73__row_index))
                            ? 0U : 0x78U) : 4U) : (
                                                   (2U 
                                                    & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__73__row_index))
                                                    ? 
                                                   ((1U 
                                                     & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__73__row_index))
                                                     ? 0x18U
                                                     : 4U)
                                                    : 
                                                   ((1U 
                                                     & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__73__row_index))
                                                     ? 4U
                                                     : 0x78U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__73__Vfuncout 
                = (1U & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__73__row_bits) 
                         >> (7U & ((IData)(7U) - (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__73__col_index)))));
            if (vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__73__Vfuncout) {
                vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__select_rgb = 0xefdfU;
            }
        }
        if (((((0x46U <= (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x)) 
               & (0x5eU > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x))) 
              & (0x1b0U <= (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y))) 
             & (0x1c8U > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y)))) {
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__77__offset 
                = (0x3ffU & ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x) 
                             - (IData)(0x46U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__77__Vfuncout 
                = ((0xcU > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__77__offset))
                    ? ((6U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__77__offset))
                        ? ((3U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__77__offset))
                            ? 0U : 1U) : ((9U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__77__offset))
                                           ? 2U : 3U))
                    : ((0x12U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__77__offset))
                        ? ((0xfU > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__77__offset))
                            ? 4U : 5U) : ((0x15U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__77__offset))
                                           ? 6U : 7U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__76__col_index 
                = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__77__Vfuncout;
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__78__offset 
                = (0x3ffU & ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y) 
                             - (IData)(0x1b0U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__78__Vfuncout 
                = ((0xcU > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__78__offset))
                    ? ((6U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__78__offset))
                        ? ((3U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__78__offset))
                            ? 0U : 1U) : ((9U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__78__offset))
                                           ? 2U : 3U))
                    : ((0x12U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__78__offset))
                        ? ((0xfU > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__78__offset))
                            ? 4U : 5U) : ((0x15U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__78__offset))
                                           ? 6U : 7U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__76__row_index 
                = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__78__Vfuncout;
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__76__row_bits 
                = ((4U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__76__row_index))
                    ? ((2U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__76__row_index))
                        ? ((1U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__76__row_index))
                            ? 0U : 0x40U) : 0x40U) : 
                   ((2U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__76__row_index))
                     ? ((1U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__76__row_index))
                         ? 0x78U : 0x44U) : ((1U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__76__row_index))
                                              ? 0x44U
                                              : 0x78U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__76__Vfuncout 
                = (1U & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__76__row_bits) 
                         >> (7U & ((IData)(7U) - (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__76__col_index)))));
            if (vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__76__Vfuncout) {
                vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__select_rgb = 0xefdfU;
            }
        }
        if (((((0x5eU <= (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x)) 
               & (0x76U > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x))) 
              & (0x1b0U <= (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y))) 
             & (0x1c8U > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y)))) {
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__80__offset 
                = (0x3ffU & ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x) 
                             - (IData)(0x5eU)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__80__Vfuncout 
                = ((0xcU > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__80__offset))
                    ? ((6U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__80__offset))
                        ? ((3U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__80__offset))
                            ? 0U : 1U) : ((9U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__80__offset))
                                           ? 2U : 3U))
                    : ((0x12U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__80__offset))
                        ? ((0xfU > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__80__offset))
                            ? 4U : 5U) : ((0x15U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__80__offset))
                                           ? 6U : 7U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__79__col_index 
                = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__80__Vfuncout;
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__81__offset 
                = (0x3ffU & ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y) 
                             - (IData)(0x1b0U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__81__Vfuncout 
                = ((0xcU > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__81__offset))
                    ? ((6U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__81__offset))
                        ? ((3U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__81__offset))
                            ? 0U : 1U) : ((9U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__81__offset))
                                           ? 2U : 3U))
                    : ((0x12U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__81__offset))
                        ? ((0xfU > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__81__offset))
                            ? 4U : 5U) : ((0x15U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__81__offset))
                                           ? 6U : 7U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__79__row_index 
                = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__81__Vfuncout;
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__79__row_bits 
                = ((4U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__79__row_index))
                    ? ((2U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__79__row_index))
                        ? ((1U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__79__row_index))
                            ? 0U : 0x44U) : ((1U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__79__row_index))
                                              ? 0x48U
                                              : 0x50U))
                    : ((2U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__79__row_index))
                        ? ((1U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__79__row_index))
                            ? 0x78U : 0x44U) : ((1U 
                                                 & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__79__row_index))
                                                 ? 0x44U
                                                 : 0x78U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__79__Vfuncout 
                = (1U & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__79__row_bits) 
                         >> (7U & ((IData)(7U) - (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__79__col_index)))));
            if (vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__79__Vfuncout) {
                vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__select_rgb = 0xefdfU;
            }
        }
        if (((((0x76U <= (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x)) 
               & (0x8eU > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x))) 
              & (0x1b0U <= (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y))) 
             & (0x1c8U > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y)))) {
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__83__offset 
                = (0x3ffU & ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x) 
                             - (IData)(0x76U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__83__Vfuncout 
                = ((0xcU > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__83__offset))
                    ? ((6U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__83__offset))
                        ? ((3U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__83__offset))
                            ? 0U : 1U) : ((9U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__83__offset))
                                           ? 2U : 3U))
                    : ((0x12U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__83__offset))
                        ? ((0xfU > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__83__offset))
                            ? 4U : 5U) : ((0x15U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__83__offset))
                                           ? 6U : 7U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__82__col_index 
                = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__83__Vfuncout;
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__84__offset 
                = (0x3ffU & ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y) 
                             - (IData)(0x1b0U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__84__Vfuncout 
                = ((0xcU > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__84__offset))
                    ? ((6U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__84__offset))
                        ? ((3U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__84__offset))
                            ? 0U : 1U) : ((9U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__84__offset))
                                           ? 2U : 3U))
                    : ((0x12U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__84__offset))
                        ? ((0xfU > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__84__offset))
                            ? 4U : 5U) : ((0x15U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__84__offset))
                                           ? 6U : 7U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__82__row_index 
                = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__84__Vfuncout;
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__82__row_bits 
                = ((4U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__82__row_index))
                    ? ((2U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__82__row_index))
                        ? ((1U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__82__row_index))
                            ? 0U : 0x7cU) : 0x40U) : 
                   ((2U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__82__row_index))
                     ? ((1U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__82__row_index))
                         ? 0x78U : 0x40U) : ((1U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__82__row_index))
                                              ? 0x40U
                                              : 0x7cU)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__82__Vfuncout 
                = (1U & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__82__row_bits) 
                         >> (7U & ((IData)(7U) - (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__82__col_index)))));
            if (vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__82__Vfuncout) {
                vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__select_rgb = 0xefdfU;
            }
        }
        if (((((0x8eU <= (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x)) 
               & (0xa6U > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x))) 
              & (0x1b0U <= (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y))) 
             & (0x1c8U > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y)))) {
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__86__offset 
                = (0x3ffU & ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x) 
                             - (IData)(0x8eU)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__86__Vfuncout 
                = ((0xcU > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__86__offset))
                    ? ((6U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__86__offset))
                        ? ((3U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__86__offset))
                            ? 0U : 1U) : ((9U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__86__offset))
                                           ? 2U : 3U))
                    : ((0x12U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__86__offset))
                        ? ((0xfU > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__86__offset))
                            ? 4U : 5U) : ((0x15U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__86__offset))
                                           ? 6U : 7U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__85__col_index 
                = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__86__Vfuncout;
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__87__offset 
                = (0x3ffU & ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y) 
                             - (IData)(0x1b0U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__87__Vfuncout 
                = ((0xcU > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__87__offset))
                    ? ((6U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__87__offset))
                        ? ((3U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__87__offset))
                            ? 0U : 1U) : ((9U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__87__offset))
                                           ? 2U : 3U))
                    : ((0x12U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__87__offset))
                        ? ((0xfU > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__87__offset))
                            ? 4U : 5U) : ((0x15U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__87__offset))
                                           ? 6U : 7U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__85__row_index 
                = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__87__Vfuncout;
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__85__row_bits 
                = ((4U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__85__row_index))
                    ? ((2U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__85__row_index))
                        ? ((1U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__85__row_index))
                            ? 0U : 0x78U) : 4U) : (
                                                   (2U 
                                                    & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__85__row_index))
                                                    ? 
                                                   ((1U 
                                                     & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__85__row_index))
                                                     ? 0x38U
                                                     : 0x40U)
                                                    : 
                                                   ((1U 
                                                     & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__85__row_index))
                                                     ? 0x40U
                                                     : 0x3cU)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__85__Vfuncout 
                = (1U & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__85__row_bits) 
                         >> (7U & ((IData)(7U) - (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__85__col_index)))));
            if (vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__85__Vfuncout) {
                vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__select_rgb = 0xefdfU;
            }
        }
        if (((((0xa6U <= (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x)) 
               & (0xbeU > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x))) 
              & (0x1b0U <= (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y))) 
             & (0x1c8U > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y)))) {
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__89__offset 
                = (0x3ffU & ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x) 
                             - (IData)(0xa6U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__89__Vfuncout 
                = ((0xcU > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__89__offset))
                    ? ((6U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__89__offset))
                        ? ((3U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__89__offset))
                            ? 0U : 1U) : ((9U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__89__offset))
                                           ? 2U : 3U))
                    : ((0x12U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__89__offset))
                        ? ((0xfU > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__89__offset))
                            ? 4U : 5U) : ((0x15U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__89__offset))
                                           ? 6U : 7U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__88__col_index 
                = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__89__Vfuncout;
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__90__offset 
                = (0x3ffU & ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y) 
                             - (IData)(0x1b0U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__90__Vfuncout 
                = ((0xcU > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__90__offset))
                    ? ((6U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__90__offset))
                        ? ((3U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__90__offset))
                            ? 0U : 1U) : ((9U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__90__offset))
                                           ? 2U : 3U))
                    : ((0x12U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__90__offset))
                        ? ((0xfU > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__90__offset))
                            ? 4U : 5U) : ((0x15U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__90__offset))
                                           ? 6U : 7U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__88__row_index 
                = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__90__Vfuncout;
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__88__row_bits 
                = ((4U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__88__row_index))
                    ? ((2U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__88__row_index))
                        ? ((1U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__88__row_index))
                            ? 0U : 0x78U) : 4U) : (
                                                   (2U 
                                                    & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__88__row_index))
                                                    ? 
                                                   ((1U 
                                                     & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__88__row_index))
                                                     ? 0x38U
                                                     : 0x40U)
                                                    : 
                                                   ((1U 
                                                     & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__88__row_index))
                                                     ? 0x40U
                                                     : 0x3cU)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__88__Vfuncout 
                = (1U & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__88__row_bits) 
                         >> (7U & ((IData)(7U) - (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__88__col_index)))));
            if (vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__88__Vfuncout) {
                vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__select_rgb = 0xefdfU;
            }
        }
        if (((((0xd6U <= (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x)) 
               & (0xeeU > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x))) 
              & (0x1b0U <= (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y))) 
             & (0x1c8U > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y)))) {
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__92__offset 
                = (0x3ffU & ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x) 
                             - (IData)(0xd6U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__92__Vfuncout 
                = ((0xcU > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__92__offset))
                    ? ((6U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__92__offset))
                        ? ((3U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__92__offset))
                            ? 0U : 1U) : ((9U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__92__offset))
                                           ? 2U : 3U))
                    : ((0x12U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__92__offset))
                        ? ((0xfU > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__92__offset))
                            ? 4U : 5U) : ((0x15U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__92__offset))
                                           ? 6U : 7U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__91__col_index 
                = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__92__Vfuncout;
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__93__offset 
                = (0x3ffU & ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y) 
                             - (IData)(0x1b0U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__93__Vfuncout 
                = ((0xcU > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__93__offset))
                    ? ((6U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__93__offset))
                        ? ((3U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__93__offset))
                            ? 0U : 1U) : ((9U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__93__offset))
                                           ? 2U : 3U))
                    : ((0x12U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__93__offset))
                        ? ((0xfU > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__93__offset))
                            ? 4U : 5U) : ((0x15U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__93__offset))
                                           ? 6U : 7U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__91__row_index 
                = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__93__Vfuncout;
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__91__row_bits 
                = ((4U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__91__row_index))
                    ? ((2U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__91__row_index))
                        ? ((1U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__91__row_index))
                            ? 0U : 0x78U) : 0x44U) : 
                   ((2U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__91__row_index))
                     ? ((1U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__91__row_index))
                         ? 0x78U : 0x44U) : ((1U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__91__row_index))
                                              ? 0x44U
                                              : 0x78U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__91__Vfuncout 
                = (1U & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__91__row_bits) 
                         >> (7U & ((IData)(7U) - (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__91__col_index)))));
            if (vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__91__Vfuncout) {
                vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__select_rgb = 0xefdfU;
            }
        }
        if (((((0xeeU <= (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x)) 
               & (0x106U > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x))) 
              & (0x1b0U <= (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y))) 
             & (0x1c8U > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y)))) {
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__95__offset 
                = (0x3ffU & ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x) 
                             - (IData)(0xeeU)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__95__Vfuncout 
                = ((0xcU > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__95__offset))
                    ? ((6U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__95__offset))
                        ? ((3U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__95__offset))
                            ? 0U : 1U) : ((9U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__95__offset))
                                           ? 2U : 3U))
                    : ((0x12U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__95__offset))
                        ? ((0xfU > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__95__offset))
                            ? 4U : 5U) : ((0x15U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__95__offset))
                                           ? 6U : 7U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__94__col_index 
                = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__95__Vfuncout;
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__96__offset 
                = (0x3ffU & ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y) 
                             - (IData)(0x1b0U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__96__Vfuncout 
                = ((0xcU > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__96__offset))
                    ? ((6U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__96__offset))
                        ? ((3U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__96__offset))
                            ? 0U : 1U) : ((9U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__96__offset))
                                           ? 2U : 3U))
                    : ((0x12U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__96__offset))
                        ? ((0xfU > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__96__offset))
                            ? 4U : 5U) : ((0x15U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__96__offset))
                                           ? 6U : 7U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__94__row_index 
                = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__96__Vfuncout;
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__94__row_bits 
                = ((4U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__94__row_index))
                    ? ((2U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__94__row_index))
                        ? ((1U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__94__row_index))
                            ? 0U : 0x78U) : 4U) : (
                                                   (2U 
                                                    & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__94__row_index))
                                                    ? 
                                                   ((1U 
                                                     & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__94__row_index))
                                                     ? 0x78U
                                                     : 0x40U)
                                                    : 
                                                   ((1U 
                                                     & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__94__row_index))
                                                     ? 0x40U
                                                     : 0x7cU)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__94__Vfuncout 
                = (1U & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__94__row_bits) 
                         >> (7U & ((IData)(7U) - (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__94__col_index)))));
            if (vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__94__Vfuncout) {
                vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__select_rgb = 0xefdfU;
            }
        }
        if (((((0x11eU <= (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x)) 
               & (0x136U > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x))) 
              & (0x1b0U <= (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y))) 
             & (0x1c8U > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y)))) {
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__98__offset 
                = (0x3ffU & ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x) 
                             - (IData)(0x11eU)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__98__Vfuncout 
                = ((0xcU > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__98__offset))
                    ? ((6U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__98__offset))
                        ? ((3U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__98__offset))
                            ? 0U : 1U) : ((9U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__98__offset))
                                           ? 2U : 3U))
                    : ((0x12U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__98__offset))
                        ? ((0xfU > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__98__offset))
                            ? 4U : 5U) : ((0x15U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__98__offset))
                                           ? 6U : 7U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__97__col_index 
                = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__98__Vfuncout;
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__99__offset 
                = (0x3ffU & ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y) 
                             - (IData)(0x1b0U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__99__Vfuncout 
                = ((0xcU > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__99__offset))
                    ? ((6U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__99__offset))
                        ? ((3U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__99__offset))
                            ? 0U : 1U) : ((9U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__99__offset))
                                           ? 2U : 3U))
                    : ((0x12U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__99__offset))
                        ? ((0xfU > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__99__offset))
                            ? 4U : 5U) : ((0x15U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__99__offset))
                                           ? 6U : 7U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__97__row_index 
                = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__99__Vfuncout;
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__97__row_bits 
                = ((4U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__97__row_index))
                    ? ((2U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__97__row_index))
                        ? ((1U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__97__row_index))
                            ? 0U : 0x10U) : 0x10U) : 
                   ((2U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__97__row_index))
                     ? 0x10U : ((1U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__97__row_index))
                                 ? 0x10U : 0x7cU)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__97__Vfuncout 
                = (1U & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__97__row_bits) 
                         >> (7U & ((IData)(7U) - (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__97__col_index)))));
            if (vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__97__Vfuncout) {
                vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__select_rgb = 0xefdfU;
            }
        }
        if (((((0x136U <= (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x)) 
               & (0x14eU > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x))) 
              & (0x1b0U <= (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y))) 
             & (0x1c8U > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y)))) {
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__101__offset 
                = (0x3ffU & ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x) 
                             - (IData)(0x136U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__101__Vfuncout 
                = ((0xcU > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__101__offset))
                    ? ((6U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__101__offset))
                        ? ((3U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__101__offset))
                            ? 0U : 1U) : ((9U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__101__offset))
                                           ? 2U : 3U))
                    : ((0x12U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__101__offset))
                        ? ((0xfU > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__101__offset))
                            ? 4U : 5U) : ((0x15U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__101__offset))
                                           ? 6U : 7U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__100__col_index 
                = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__101__Vfuncout;
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__102__offset 
                = (0x3ffU & ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y) 
                             - (IData)(0x1b0U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__102__Vfuncout 
                = ((0xcU > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__102__offset))
                    ? ((6U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__102__offset))
                        ? ((3U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__102__offset))
                            ? 0U : 1U) : ((9U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__102__offset))
                                           ? 2U : 3U))
                    : ((0x12U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__102__offset))
                        ? ((0xfU > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__102__offset))
                            ? 4U : 5U) : ((0x15U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__102__offset))
                                           ? 6U : 7U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__100__row_index 
                = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__102__Vfuncout;
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__100__row_bits 
                = ((4U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__100__row_index))
                    ? ((2U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__100__row_index))
                        ? ((1U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__100__row_index))
                            ? 0U : 0x38U) : 0x44U) : 
                   ((2U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__100__row_index))
                     ? 0x44U : ((1U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__100__row_index))
                                 ? 0x44U : 0x38U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__100__Vfuncout 
                = (1U & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__100__row_bits) 
                         >> (7U & ((IData)(7U) - (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__100__col_index)))));
            if (vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__100__Vfuncout) {
                vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__select_rgb = 0xefdfU;
            }
        }
        if (((((0x166U <= (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x)) 
               & (0x17eU > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x))) 
              & (0x1b0U <= (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y))) 
             & (0x1c8U > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y)))) {
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__104__offset 
                = (0x3ffU & ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x) 
                             - (IData)(0x166U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__104__Vfuncout 
                = ((0xcU > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__104__offset))
                    ? ((6U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__104__offset))
                        ? ((3U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__104__offset))
                            ? 0U : 1U) : ((9U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__104__offset))
                                           ? 2U : 3U))
                    : ((0x12U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__104__offset))
                        ? ((0xfU > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__104__offset))
                            ? 4U : 5U) : ((0x15U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__104__offset))
                                           ? 6U : 7U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__103__col_index 
                = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__104__Vfuncout;
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__105__offset 
                = (0x3ffU & ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y) 
                             - (IData)(0x1b0U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__105__Vfuncout 
                = ((0xcU > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__105__offset))
                    ? ((6U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__105__offset))
                        ? ((3U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__105__offset))
                            ? 0U : 1U) : ((9U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__105__offset))
                                           ? 2U : 3U))
                    : ((0x12U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__105__offset))
                        ? ((0xfU > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__105__offset))
                            ? 4U : 5U) : ((0x15U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__105__offset))
                                           ? 6U : 7U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__103__row_index 
                = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__105__Vfuncout;
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__103__row_bits 
                = ((4U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__103__row_index))
                    ? ((2U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__103__row_index))
                        ? ((1U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__103__row_index))
                            ? 0U : 0x38U) : ((1U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__103__row_index))
                                              ? 0x44U
                                              : 0x40U))
                    : ((2U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__103__row_index))
                        ? 0x40U : ((1U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__103__row_index))
                                    ? 0x44U : 0x38U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__103__Vfuncout 
                = (1U & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__103__row_bits) 
                         >> (7U & ((IData)(7U) - (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__103__col_index)))));
            if (vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__103__Vfuncout) {
                vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__select_rgb = 0xefdfU;
            }
        }
        if (((((0x17eU <= (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x)) 
               & (0x196U > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x))) 
              & (0x1b0U <= (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y))) 
             & (0x1c8U > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y)))) {
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__107__offset 
                = (0x3ffU & ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x) 
                             - (IData)(0x17eU)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__107__Vfuncout 
                = ((0xcU > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__107__offset))
                    ? ((6U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__107__offset))
                        ? ((3U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__107__offset))
                            ? 0U : 1U) : ((9U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__107__offset))
                                           ? 2U : 3U))
                    : ((0x12U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__107__offset))
                        ? ((0xfU > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__107__offset))
                            ? 4U : 5U) : ((0x15U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__107__offset))
                                           ? 6U : 7U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__106__col_index 
                = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__107__Vfuncout;
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__108__offset 
                = (0x3ffU & ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y) 
                             - (IData)(0x1b0U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__108__Vfuncout 
                = ((0xcU > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__108__offset))
                    ? ((6U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__108__offset))
                        ? ((3U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__108__offset))
                            ? 0U : 1U) : ((9U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__108__offset))
                                           ? 2U : 3U))
                    : ((0x12U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__108__offset))
                        ? ((0xfU > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__108__offset))
                            ? 4U : 5U) : ((0x15U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__108__offset))
                                           ? 6U : 7U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__106__row_index 
                = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__108__Vfuncout;
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__106__row_bits 
                = ((4U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__106__row_index))
                    ? ((2U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__106__row_index))
                        ? ((1U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__106__row_index))
                            ? 0U : 0x38U) : 0x44U) : 
                   ((2U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__106__row_index))
                     ? 0x44U : ((1U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__106__row_index))
                                 ? 0x44U : 0x38U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__106__Vfuncout 
                = (1U & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__106__row_bits) 
                         >> (7U & ((IData)(7U) - (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__106__col_index)))));
            if (vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__106__Vfuncout) {
                vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__select_rgb = 0xefdfU;
            }
        }
        if (((((0x196U <= (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x)) 
               & (0x1aeU > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x))) 
              & (0x1b0U <= (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y))) 
             & (0x1c8U > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y)))) {
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__110__offset 
                = (0x3ffU & ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x) 
                             - (IData)(0x196U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__110__Vfuncout 
                = ((0xcU > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__110__offset))
                    ? ((6U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__110__offset))
                        ? ((3U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__110__offset))
                            ? 0U : 1U) : ((9U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__110__offset))
                                           ? 2U : 3U))
                    : ((0x12U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__110__offset))
                        ? ((0xfU > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__110__offset))
                            ? 4U : 5U) : ((0x15U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__110__offset))
                                           ? 6U : 7U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__109__col_index 
                = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__110__Vfuncout;
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__111__offset 
                = (0x3ffU & ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y) 
                             - (IData)(0x1b0U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__111__Vfuncout 
                = ((0xcU > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__111__offset))
                    ? ((6U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__111__offset))
                        ? ((3U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__111__offset))
                            ? 0U : 1U) : ((9U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__111__offset))
                                           ? 2U : 3U))
                    : ((0x12U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__111__offset))
                        ? ((0xfU > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__111__offset))
                            ? 4U : 5U) : ((0x15U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__111__offset))
                                           ? 6U : 7U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__109__row_index 
                = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__111__Vfuncout;
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__109__row_bits 
                = ((4U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__109__row_index))
                    ? ((2U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__109__row_index))
                        ? ((1U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__109__row_index))
                            ? 0U : 0x44U) : 0x4cU) : 
                   ((2U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__109__row_index))
                     ? ((1U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__109__row_index))
                         ? 0x54U : 0x64U) : ((1U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__109__row_index))
                                              ? 0x64U
                                              : 0x44U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__109__Vfuncout 
                = (1U & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__109__row_bits) 
                         >> (7U & ((IData)(7U) - (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__109__col_index)))));
            if (vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__109__Vfuncout) {
                vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__select_rgb = 0xefdfU;
            }
        }
        if (((((0x1aeU <= (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x)) 
               & (0x1c6U > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x))) 
              & (0x1b0U <= (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y))) 
             & (0x1c8U > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y)))) {
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__113__offset 
                = (0x3ffU & ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x) 
                             - (IData)(0x1aeU)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__113__Vfuncout 
                = ((0xcU > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__113__offset))
                    ? ((6U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__113__offset))
                        ? ((3U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__113__offset))
                            ? 0U : 1U) : ((9U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__113__offset))
                                           ? 2U : 3U))
                    : ((0x12U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__113__offset))
                        ? ((0xfU > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__113__offset))
                            ? 4U : 5U) : ((0x15U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__113__offset))
                                           ? 6U : 7U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__112__col_index 
                = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__113__Vfuncout;
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__114__offset 
                = (0x3ffU & ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y) 
                             - (IData)(0x1b0U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__114__Vfuncout 
                = ((0xcU > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__114__offset))
                    ? ((6U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__114__offset))
                        ? ((3U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__114__offset))
                            ? 0U : 1U) : ((9U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__114__offset))
                                           ? 2U : 3U))
                    : ((0x12U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__114__offset))
                        ? ((0xfU > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__114__offset))
                            ? 4U : 5U) : ((0x15U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__114__offset))
                                           ? 6U : 7U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__112__row_index 
                = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__114__Vfuncout;
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__112__row_bits 
                = ((4U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__112__row_index))
                    ? ((2U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__112__row_index))
                        ? ((1U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__112__row_index))
                            ? 0U : 0x10U) : 0x10U) : 
                   ((2U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__112__row_index))
                     ? 0x10U : ((1U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__112__row_index))
                                 ? 0x10U : 0x7cU)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__112__Vfuncout 
                = (1U & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__112__row_bits) 
                         >> (7U & ((IData)(7U) - (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__112__col_index)))));
            if (vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__112__Vfuncout) {
                vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__select_rgb = 0xefdfU;
            }
        }
        if (((((0x1c6U <= (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x)) 
               & (0x1deU > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x))) 
              & (0x1b0U <= (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y))) 
             & (0x1c8U > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y)))) {
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__116__offset 
                = (0x3ffU & ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x) 
                             - (IData)(0x1c6U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__116__Vfuncout 
                = ((0xcU > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__116__offset))
                    ? ((6U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__116__offset))
                        ? ((3U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__116__offset))
                            ? 0U : 1U) : ((9U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__116__offset))
                                           ? 2U : 3U))
                    : ((0x12U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__116__offset))
                        ? ((0xfU > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__116__offset))
                            ? 4U : 5U) : ((0x15U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__116__offset))
                                           ? 6U : 7U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__115__col_index 
                = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__116__Vfuncout;
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__117__offset 
                = (0x3ffU & ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y) 
                             - (IData)(0x1b0U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__117__Vfuncout 
                = ((0xcU > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__117__offset))
                    ? ((6U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__117__offset))
                        ? ((3U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__117__offset))
                            ? 0U : 1U) : ((9U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__117__offset))
                                           ? 2U : 3U))
                    : ((0x12U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__117__offset))
                        ? ((0xfU > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__117__offset))
                            ? 4U : 5U) : ((0x15U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__117__offset))
                                           ? 6U : 7U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__115__row_index 
                = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__117__Vfuncout;
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__115__row_bits 
                = ((4U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__115__row_index))
                    ? ((2U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__115__row_index))
                        ? ((1U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__115__row_index))
                            ? 0U : 0x38U) : 0x10U) : 
                   ((2U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__115__row_index))
                     ? 0x10U : ((1U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__115__row_index))
                                 ? 0x10U : 0x38U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__115__Vfuncout 
                = (1U & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__115__row_bits) 
                         >> (7U & ((IData)(7U) - (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__115__col_index)))));
            if (vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__115__Vfuncout) {
                vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__select_rgb = 0xefdfU;
            }
        }
        if (((((0x1deU <= (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x)) 
               & (0x1f6U > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x))) 
              & (0x1b0U <= (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y))) 
             & (0x1c8U > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y)))) {
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__119__offset 
                = (0x3ffU & ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x) 
                             - (IData)(0x1deU)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__119__Vfuncout 
                = ((0xcU > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__119__offset))
                    ? ((6U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__119__offset))
                        ? ((3U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__119__offset))
                            ? 0U : 1U) : ((9U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__119__offset))
                                           ? 2U : 3U))
                    : ((0x12U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__119__offset))
                        ? ((0xfU > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__119__offset))
                            ? 4U : 5U) : ((0x15U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__119__offset))
                                           ? 6U : 7U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__118__col_index 
                = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__119__Vfuncout;
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__120__offset 
                = (0x3ffU & ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y) 
                             - (IData)(0x1b0U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__120__Vfuncout 
                = ((0xcU > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__120__offset))
                    ? ((6U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__120__offset))
                        ? ((3U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__120__offset))
                            ? 0U : 1U) : ((9U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__120__offset))
                                           ? 2U : 3U))
                    : ((0x12U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__120__offset))
                        ? ((0xfU > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__120__offset))
                            ? 4U : 5U) : ((0x15U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__120__offset))
                                           ? 6U : 7U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__118__row_index 
                = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__120__Vfuncout;
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__118__row_bits 
                = ((4U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__118__row_index))
                    ? ((2U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__118__row_index))
                        ? ((1U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__118__row_index))
                            ? 0U : 0x44U) : 0x4cU) : 
                   ((2U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__118__row_index))
                     ? ((1U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__118__row_index))
                         ? 0x54U : 0x64U) : ((1U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__118__row_index))
                                              ? 0x64U
                                              : 0x44U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__118__Vfuncout 
                = (1U & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__118__row_bits) 
                         >> (7U & ((IData)(7U) - (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__118__col_index)))));
            if (vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__118__Vfuncout) {
                vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__select_rgb = 0xefdfU;
            }
        }
        if (((((0x1f6U <= (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x)) 
               & (0x20eU > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x))) 
              & (0x1b0U <= (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y))) 
             & (0x1c8U > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y)))) {
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__122__offset 
                = (0x3ffU & ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x) 
                             - (IData)(0x1f6U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__122__Vfuncout 
                = ((0xcU > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__122__offset))
                    ? ((6U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__122__offset))
                        ? ((3U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__122__offset))
                            ? 0U : 1U) : ((9U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__122__offset))
                                           ? 2U : 3U))
                    : ((0x12U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__122__offset))
                        ? ((0xfU > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__122__offset))
                            ? 4U : 5U) : ((0x15U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__122__offset))
                                           ? 6U : 7U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__121__col_index 
                = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__122__Vfuncout;
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__123__offset 
                = (0x3ffU & ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y) 
                             - (IData)(0x1b0U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__123__Vfuncout 
                = ((0xcU > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__123__offset))
                    ? ((6U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__123__offset))
                        ? ((3U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__123__offset))
                            ? 0U : 1U) : ((9U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__123__offset))
                                           ? 2U : 3U))
                    : ((0x12U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__123__offset))
                        ? ((0xfU > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__123__offset))
                            ? 4U : 5U) : ((0x15U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__123__offset))
                                           ? 6U : 7U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__121__row_index 
                = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__123__Vfuncout;
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__121__row_bits 
                = ((4U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__121__row_index))
                    ? ((2U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__121__row_index))
                        ? ((1U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__121__row_index))
                            ? 0U : 0x38U) : 0x44U) : 0x44U);
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__121__Vfuncout 
                = (1U & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__121__row_bits) 
                         >> (7U & ((IData)(7U) - (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__121__col_index)))));
            if (vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__121__Vfuncout) {
                vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__select_rgb = 0xefdfU;
            }
        }
        if (((((0x20eU <= (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x)) 
               & (0x226U > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x))) 
              & (0x1b0U <= (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y))) 
             & (0x1c8U > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y)))) {
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__125__offset 
                = (0x3ffU & ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x) 
                             - (IData)(0x20eU)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__125__Vfuncout 
                = ((0xcU > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__125__offset))
                    ? ((6U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__125__offset))
                        ? ((3U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__125__offset))
                            ? 0U : 1U) : ((9U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__125__offset))
                                           ? 2U : 3U))
                    : ((0x12U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__125__offset))
                        ? ((0xfU > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__125__offset))
                            ? 4U : 5U) : ((0x15U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__125__offset))
                                           ? 6U : 7U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__124__col_index 
                = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__125__Vfuncout;
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__126__offset 
                = (0x3ffU & ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y) 
                             - (IData)(0x1b0U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__126__Vfuncout 
                = ((0xcU > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__126__offset))
                    ? ((6U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__126__offset))
                        ? ((3U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__126__offset))
                            ? 0U : 1U) : ((9U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__126__offset))
                                           ? 2U : 3U))
                    : ((0x12U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__126__offset))
                        ? ((0xfU > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__126__offset))
                            ? 4U : 5U) : ((0x15U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__126__offset))
                                           ? 6U : 7U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__124__row_index 
                = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_cell_3_8__126__Vfuncout;
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__124__row_bits 
                = ((4U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__124__row_index))
                    ? ((2U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__124__row_index))
                        ? ((1U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__124__row_index))
                            ? 0U : 0x7cU) : 0x40U) : 
                   ((2U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__124__row_index))
                     ? ((1U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__124__row_index))
                         ? 0x78U : 0x40U) : ((1U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__124__row_index))
                                              ? 0x40U
                                              : 0x7cU)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__124__Vfuncout 
                = (1U & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__124__row_bits) 
                         >> (7U & ((IData)(7U) - (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__124__col_index)))));
            if (vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__selection_art__DOT__fud_glyph__124__Vfuncout) {
                vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__select_rgb = 0xefdfU;
            }
        }
    }
    if (vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__on_map) {
        vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__map_col 
            = (0x1fU & VL_DIV_III(10, (0x3ffU & ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x) 
                                                 - (IData)(0x30U))), (IData)(0xcU)));
        vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__draw_row 
            = (0x1fU & ((IData)(0x1fU) - (0x3ffU & 
                                          VL_DIV_III(10, 
                                                     (0x3ffU 
                                                      & ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y) 
                                                         - (IData)(0x30U))), (IData)(0xcU)))));
    } else {
        vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__map_col = 0U;
        vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__draw_row = 0U;
    }
    vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__move_ok 
        = ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__collision__DOT__in_bounds) 
           & (~ (vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__collision_row 
                 >> (0x1fU & ((IData)(0x1fU) - (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__next_x))))));
    vlTOPp->__Vtableidx2 = (((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__draw_row) 
                             << 3U) | (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__active_level));
    vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__display_row 
        = vlTOPp->__Vtable2_DevelopmentBoard__DOT__maze_top_inst__DOT__display_row
        [vlTOPp->__Vtableidx2];
    vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__color = 0U;
    if (vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__video_on) {
        vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__color = 0x863U;
        if ((0U == (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__game__DOT__current_state))) {
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__0__y 
                = vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y;
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__0__x 
                = vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x;
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__0__chars = 9U;
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__0__text[0U] = 0x47414d45U;
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__0__text[1U] = 0x415a4520U;
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__0__text[2U] = 0x4dU;
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__0__text[3U] = 0U;
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__0__Vfuncout = 0U;
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__0__dx 
                = (0x3ffU & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__0__x) 
                             - (IData)(0x68U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__0__dy 
                = (0x3ffU & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__0__y) 
                             - (IData)(0x96U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__0__col 
                = (0x3ffU & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__0__dx) 
                             >> 3U));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__0__row 
                = (0x3ffU & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__0__dy) 
                             >> 3U));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__0__char_index 
                = (0x3ffU & VL_DIV_III(10, (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__0__col), (IData)(6U)));
            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__0__glyph_col 
                = (0x3ffU & VL_MODDIV_III(10, (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__0__col), (IData)(6U)));
            if ((((((0x68U <= (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__0__x)) 
                    & (0x96U <= (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__0__y))) 
                   & (7U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__0__row))) 
                  & (9U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__0__char_index))) 
                 & (5U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__0__glyph_col)))) {
                vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__0__char_from_right 
                    = (0x1fU & (((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__0__chars) 
                                 - (IData)(1U)) - (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__0__char_index)));
                vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__0__ch 
                    = (0xffU & (((0U == (0x18U & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__0__char_from_right) 
                                                  << 3U)))
                                  ? 0U : (vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__0__text[
                                          ((IData)(1U) 
                                           + (3U & 
                                              ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__0__char_from_right) 
                                               >> 2U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x18U 
                                                 & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__0__char_from_right) 
                                                    << 3U))))) 
                                | (vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__0__text[
                                   (3U & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__0__char_from_right) 
                                          >> 2U))] 
                                   >> (0x18U & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__0__char_from_right) 
                                                << 3U)))));
                vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__3__ch 
                    = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__0__ch;
                vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__3__Vfuncout 
                    = ((0x80U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__3__ch))
                        ? 0ULL : ((0x40U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__3__ch))
                                   ? ((0x20U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__3__ch))
                                       ? 0ULL : ((0x10U 
                                                  & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__3__ch))
                                                  ? 
                                                 ((8U 
                                                   & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__3__ch))
                                                   ? 
                                                  ((4U 
                                                    & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__3__ch))
                                                    ? 0ULL
                                                    : 
                                                   ((2U 
                                                     & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__3__ch))
                                                     ? 
                                                    ((1U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__3__ch))
                                                      ? 0ULL
                                                      : 0x7c222221fULL)
                                                     : 
                                                    ((1U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__3__ch))
                                                      ? 0x462a21084ULL
                                                      : 0x462a22a31ULL)))
                                                   : 
                                                  ((4U 
                                                    & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__3__ch))
                                                    ? 
                                                   ((2U 
                                                     & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__3__ch))
                                                     ? 
                                                    ((1U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__3__ch))
                                                      ? 0x4631ad771ULL
                                                      : 0x46318c544ULL)
                                                     : 
                                                    ((1U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__3__ch))
                                                      ? 0x46318c62eULL
                                                      : 0x7c8421084ULL))
                                                    : 
                                                   ((2U 
                                                     & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__3__ch))
                                                     ? 
                                                    ((1U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__3__ch))
                                                      ? 0x3e107043eULL
                                                      : 0x7a31f5251ULL)
                                                     : 
                                                    ((1U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__3__ch))
                                                      ? 0ULL
                                                      : 0x7a31f4210ULL))))
                                                  : 
                                                 ((8U 
                                                   & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__3__ch))
                                                   ? 
                                                  ((4U 
                                                    & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__3__ch))
                                                    ? 
                                                   ((2U 
                                                     & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__3__ch))
                                                     ? 
                                                    ((1U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__3__ch))
                                                      ? 0x3a318c62eULL
                                                      : 0x47359c631ULL)
                                                     : 
                                                    ((1U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__3__ch))
                                                      ? 0x4775ac631ULL
                                                      : 0x42108421fULL))
                                                    : 
                                                   ((2U 
                                                     & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__3__ch))
                                                     ? 
                                                    ((1U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__3__ch))
                                                      ? 0x4654c5251ULL
                                                      : 0ULL)
                                                     : 
                                                    ((1U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__3__ch))
                                                      ? 0x38842108eULL
                                                      : 0x4631fc631ULL)))
                                                   : 
                                                  ((4U 
                                                    & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__3__ch))
                                                    ? 
                                                   ((2U 
                                                     & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__3__ch))
                                                     ? 
                                                    ((1U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__3__ch))
                                                      ? 0x3e10bc62fULL
                                                      : 0x7e10f4210ULL)
                                                     : 
                                                    ((1U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__3__ch))
                                                      ? 0x7e10f421fULL
                                                      : 0x7a318c63eULL))
                                                    : 
                                                   ((2U 
                                                     & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__3__ch))
                                                     ? 
                                                    ((1U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__3__ch))
                                                      ? 0x3e108420fULL
                                                      : 0x7a31f463eULL)
                                                     : 
                                                    ((1U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__3__ch))
                                                      ? 0x3a31fc631ULL
                                                      : 0ULL))))))
                                   : ((0x20U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__3__ch))
                                       ? ((0x10U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__3__ch))
                                           ? ((8U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__3__ch))
                                               ? ((4U 
                                                   & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__3__ch))
                                                   ? 0ULL
                                                   : 
                                                  ((2U 
                                                    & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__3__ch))
                                                    ? 0ULL
                                                    : 
                                                   ((1U 
                                                     & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__3__ch))
                                                     ? 0x3a317842eULL
                                                     : 0x3a317462eULL)))
                                               : ((4U 
                                                   & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__3__ch))
                                                   ? 
                                                  ((2U 
                                                    & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__3__ch))
                                                    ? 
                                                   ((1U 
                                                     & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__3__ch))
                                                     ? 0x7c2222108ULL
                                                     : 0x3a10f462eULL)
                                                    : 
                                                   ((1U 
                                                     & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__3__ch))
                                                     ? 0x7e10f043eULL
                                                     : 0x8ca97c42ULL))
                                                   : 
                                                  ((2U 
                                                    & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__3__ch))
                                                    ? 
                                                   ((1U 
                                                     & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__3__ch))
                                                     ? 0x78217043eULL
                                                     : 0x3a211111fULL)
                                                    : 
                                                   ((1U 
                                                     & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__3__ch))
                                                     ? 0x11842108eULL
                                                     : 0x3a318c62eULL))))
                                           : 0ULL) : 
                                      ((0x10U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__3__ch))
                                        ? 0ULL : ((8U 
                                                   & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__3__ch))
                                                   ? 0ULL
                                                   : 
                                                  ((4U 
                                                    & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__3__ch))
                                                    ? 
                                                   ((2U 
                                                     & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__3__ch))
                                                     ? 0ULL
                                                     : 
                                                    ((1U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__3__ch))
                                                      ? 0ULL
                                                      : 0x86f9880ULL))
                                                    : 
                                                   ((2U 
                                                     & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__3__ch))
                                                     ? 
                                                    ((1U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__3__ch))
                                                      ? 0x8cfb080ULL
                                                      : 0x108427dc4ULL)
                                                     : 
                                                    ((1U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__3__ch))
                                                      ? 0x11df21084ULL
                                                      : 0ULL))))))));
                vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__0__bitmap 
                    = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__3__Vfuncout;
                vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__0__bitmap_index 
                    = (0x3ffU & (((IData)(0x22U) - 
                                  ((IData)(5U) * (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__0__row))) 
                                 - (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__0__glyph_col)));
                vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__0__Vfuncout 
                    = ((0x22U >= (0x3fU & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__0__bitmap_index))) 
                       & (IData)((vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__0__bitmap 
                                  >> (0x3fU & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__0__bitmap_index)))));
            }
            if (vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__0__Vfuncout) {
                vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__color = 0xffe0U;
            } else {
                vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__1__y 
                    = vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y;
                vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__1__x 
                    = vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x;
                vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__1__chars = 0xdU;
                vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__1__text[0U] = 0x204b4559U;
                vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__1__text[1U] = 0x20414e59U;
                vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__1__text[2U] = 0x52455353U;
                vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__1__text[3U] = 0x50U;
                vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__1__Vfuncout = 0U;
                vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__1__dx 
                    = (0x3ffU & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__1__x) 
                                 - (IData)(0xa4U)));
                vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__1__dy 
                    = (0x3ffU & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__1__y) 
                                 - (IData)(0x106U)));
                vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__1__col 
                    = (0x3ffU & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__1__dx) 
                                 >> 2U));
                vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__1__row 
                    = (0x3ffU & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__1__dy) 
                                 >> 2U));
                vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__1__char_index 
                    = (0x3ffU & VL_DIV_III(10, (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__1__col), (IData)(6U)));
                vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__1__glyph_col 
                    = (0x3ffU & VL_MODDIV_III(10, (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__1__col), (IData)(6U)));
                if ((((((0xa4U <= (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__1__x)) 
                        & (0x106U <= (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__1__y))) 
                       & (7U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__1__row))) 
                      & (0xdU > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__1__char_index))) 
                     & (5U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__1__glyph_col)))) {
                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__1__char_from_right 
                        = (0x1fU & (((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__1__chars) 
                                     - (IData)(1U)) 
                                    - (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__1__char_index)));
                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__1__ch 
                        = (0xffU & (((0U == (0x18U 
                                             & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__1__char_from_right) 
                                                << 3U)))
                                      ? 0U : (vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__1__text[
                                              ((IData)(1U) 
                                               + (3U 
                                                  & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__1__char_from_right) 
                                                     >> 2U)))] 
                                              << ((IData)(0x20U) 
                                                  - 
                                                  (0x18U 
                                                   & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__1__char_from_right) 
                                                      << 3U))))) 
                                    | (vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__1__text[
                                       (3U & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__1__char_from_right) 
                                              >> 2U))] 
                                       >> (0x18U & 
                                           ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__1__char_from_right) 
                                            << 3U)))));
                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__2__ch 
                        = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__1__ch;
                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__2__Vfuncout 
                        = ((0x80U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__2__ch))
                            ? 0ULL : ((0x40U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__2__ch))
                                       ? ((0x20U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__2__ch))
                                           ? 0ULL : 
                                          ((0x10U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__2__ch))
                                            ? ((8U 
                                                & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__2__ch))
                                                ? (
                                                   (4U 
                                                    & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__2__ch))
                                                    ? 0ULL
                                                    : 
                                                   ((2U 
                                                     & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__2__ch))
                                                     ? 
                                                    ((1U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__2__ch))
                                                      ? 0ULL
                                                      : 0x7c222221fULL)
                                                     : 
                                                    ((1U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__2__ch))
                                                      ? 0x462a21084ULL
                                                      : 0x462a22a31ULL)))
                                                : (
                                                   (4U 
                                                    & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__2__ch))
                                                    ? 
                                                   ((2U 
                                                     & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__2__ch))
                                                     ? 
                                                    ((1U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__2__ch))
                                                      ? 0x4631ad771ULL
                                                      : 0x46318c544ULL)
                                                     : 
                                                    ((1U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__2__ch))
                                                      ? 0x46318c62eULL
                                                      : 0x7c8421084ULL))
                                                    : 
                                                   ((2U 
                                                     & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__2__ch))
                                                     ? 
                                                    ((1U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__2__ch))
                                                      ? 0x3e107043eULL
                                                      : 0x7a31f5251ULL)
                                                     : 
                                                    ((1U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__2__ch))
                                                      ? 0ULL
                                                      : 0x7a31f4210ULL))))
                                            : ((8U 
                                                & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__2__ch))
                                                ? (
                                                   (4U 
                                                    & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__2__ch))
                                                    ? 
                                                   ((2U 
                                                     & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__2__ch))
                                                     ? 
                                                    ((1U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__2__ch))
                                                      ? 0x3a318c62eULL
                                                      : 0x47359c631ULL)
                                                     : 
                                                    ((1U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__2__ch))
                                                      ? 0x4775ac631ULL
                                                      : 0x42108421fULL))
                                                    : 
                                                   ((2U 
                                                     & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__2__ch))
                                                     ? 
                                                    ((1U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__2__ch))
                                                      ? 0x4654c5251ULL
                                                      : 0ULL)
                                                     : 
                                                    ((1U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__2__ch))
                                                      ? 0x38842108eULL
                                                      : 0x4631fc631ULL)))
                                                : (
                                                   (4U 
                                                    & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__2__ch))
                                                    ? 
                                                   ((2U 
                                                     & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__2__ch))
                                                     ? 
                                                    ((1U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__2__ch))
                                                      ? 0x3e10bc62fULL
                                                      : 0x7e10f4210ULL)
                                                     : 
                                                    ((1U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__2__ch))
                                                      ? 0x7e10f421fULL
                                                      : 0x7a318c63eULL))
                                                    : 
                                                   ((2U 
                                                     & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__2__ch))
                                                     ? 
                                                    ((1U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__2__ch))
                                                      ? 0x3e108420fULL
                                                      : 0x7a31f463eULL)
                                                     : 
                                                    ((1U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__2__ch))
                                                      ? 0x3a31fc631ULL
                                                      : 0ULL))))))
                                       : ((0x20U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__2__ch))
                                           ? ((0x10U 
                                               & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__2__ch))
                                               ? ((8U 
                                                   & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__2__ch))
                                                   ? 
                                                  ((4U 
                                                    & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__2__ch))
                                                    ? 0ULL
                                                    : 
                                                   ((2U 
                                                     & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__2__ch))
                                                     ? 0ULL
                                                     : 
                                                    ((1U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__2__ch))
                                                      ? 0x3a317842eULL
                                                      : 0x3a317462eULL)))
                                                   : 
                                                  ((4U 
                                                    & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__2__ch))
                                                    ? 
                                                   ((2U 
                                                     & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__2__ch))
                                                     ? 
                                                    ((1U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__2__ch))
                                                      ? 0x7c2222108ULL
                                                      : 0x3a10f462eULL)
                                                     : 
                                                    ((1U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__2__ch))
                                                      ? 0x7e10f043eULL
                                                      : 0x8ca97c42ULL))
                                                    : 
                                                   ((2U 
                                                     & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__2__ch))
                                                     ? 
                                                    ((1U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__2__ch))
                                                      ? 0x78217043eULL
                                                      : 0x3a211111fULL)
                                                     : 
                                                    ((1U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__2__ch))
                                                      ? 0x11842108eULL
                                                      : 0x3a318c62eULL))))
                                               : 0ULL)
                                           : ((0x10U 
                                               & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__2__ch))
                                               ? 0ULL
                                               : ((8U 
                                                   & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__2__ch))
                                                   ? 0ULL
                                                   : 
                                                  ((4U 
                                                    & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__2__ch))
                                                    ? 
                                                   ((2U 
                                                     & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__2__ch))
                                                     ? 0ULL
                                                     : 
                                                    ((1U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__2__ch))
                                                      ? 0ULL
                                                      : 0x86f9880ULL))
                                                    : 
                                                   ((2U 
                                                     & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__2__ch))
                                                     ? 
                                                    ((1U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__2__ch))
                                                      ? 0x8cfb080ULL
                                                      : 0x108427dc4ULL)
                                                     : 
                                                    ((1U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__2__ch))
                                                      ? 0x11df21084ULL
                                                      : 0ULL))))))));
                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__1__bitmap 
                        = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__2__Vfuncout;
                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__1__bitmap_index 
                        = (0x3ffU & (((IData)(0x22U) 
                                      - ((IData)(5U) 
                                         * (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__1__row))) 
                                     - (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__1__glyph_col)));
                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__1__Vfuncout 
                        = ((0x22U >= (0x3fU & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__1__bitmap_index))) 
                           & (IData)((vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__1__bitmap 
                                      >> (0x3fU & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__1__bitmap_index)))));
                }
                if (vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__1__Vfuncout) {
                    vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__color = 0xffffU;
                }
            }
        } else {
            if ((1U == (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__game__DOT__current_state))) {
                if ((0U != (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__select_rgb))) {
                    vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__color 
                        = ((((((0U == (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__selected_level)) 
                               & (0x32U <= (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y))) 
                              & (0x72U > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y))) 
                             | (((1U == (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__selected_level)) 
                                 & (0xb4U <= (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y))) 
                                & (0xf4U > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y)))) 
                            | (((2U == (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__selected_level)) 
                                & (0x136U <= (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y))) 
                               & (0x176U > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y))))
                            ? 0xffe0U : 0xffffU);
                } else {
                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__4__y 
                        = vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y;
                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__4__x 
                        = vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x;
                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__4__chars = 0xfU;
                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__4__text[0U] = 0x4e455854U;
                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__4__text[1U] = 0x20423320U;
                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__4__text[2U] = 0x50524556U;
                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__4__text[3U] = 0x423220U;
                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__4__Vfuncout = 0U;
                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__4__dx 
                        = (0x3ffU & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__4__x) 
                                     - (IData)(0x8cU)));
                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__4__dy 
                        = (0x3ffU & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__4__y) 
                                     - (IData)(0xaU)));
                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__4__col 
                        = (0x3ffU & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__4__dx) 
                                     >> 2U));
                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__4__row 
                        = (0x3ffU & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__4__dy) 
                                     >> 2U));
                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__4__char_index 
                        = (0x3ffU & VL_DIV_III(10, (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__4__col), (IData)(6U)));
                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__4__glyph_col 
                        = (0x3ffU & VL_MODDIV_III(10, (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__4__col), (IData)(6U)));
                    if ((((((0x8cU <= (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__4__x)) 
                            & (0xaU <= (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__4__y))) 
                           & (7U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__4__row))) 
                          & (0xfU > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__4__char_index))) 
                         & (5U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__4__glyph_col)))) {
                        vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__4__char_from_right 
                            = (0x1fU & (((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__4__chars) 
                                         - (IData)(1U)) 
                                        - (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__4__char_index)));
                        vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__4__ch 
                            = (0xffU & (((0U == (0x18U 
                                                 & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__4__char_from_right) 
                                                    << 3U)))
                                          ? 0U : (vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__4__text[
                                                  ((IData)(1U) 
                                                   + 
                                                   (3U 
                                                    & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__4__char_from_right) 
                                                       >> 2U)))] 
                                                  << 
                                                  ((IData)(0x20U) 
                                                   - 
                                                   (0x18U 
                                                    & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__4__char_from_right) 
                                                       << 3U))))) 
                                        | (vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__4__text[
                                           (3U & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__4__char_from_right) 
                                                  >> 2U))] 
                                           >> (0x18U 
                                               & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__4__char_from_right) 
                                                  << 3U)))));
                        vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__5__ch 
                            = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__4__ch;
                        vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__5__Vfuncout 
                            = ((0x80U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__5__ch))
                                ? 0ULL : ((0x40U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__5__ch))
                                           ? ((0x20U 
                                               & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__5__ch))
                                               ? 0ULL
                                               : ((0x10U 
                                                   & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__5__ch))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__5__ch))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__5__ch))
                                                     ? 0ULL
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__5__ch))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__5__ch))
                                                       ? 0ULL
                                                       : 0x7c222221fULL)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__5__ch))
                                                       ? 0x462a21084ULL
                                                       : 0x462a22a31ULL)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__5__ch))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__5__ch))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__5__ch))
                                                       ? 0x4631ad771ULL
                                                       : 0x46318c544ULL)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__5__ch))
                                                       ? 0x46318c62eULL
                                                       : 0x7c8421084ULL))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__5__ch))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__5__ch))
                                                       ? 0x3e107043eULL
                                                       : 0x7a31f5251ULL)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__5__ch))
                                                       ? 0ULL
                                                       : 0x7a31f4210ULL))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__5__ch))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__5__ch))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__5__ch))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__5__ch))
                                                       ? 0x3a318c62eULL
                                                       : 0x47359c631ULL)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__5__ch))
                                                       ? 0x4775ac631ULL
                                                       : 0x42108421fULL))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__5__ch))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__5__ch))
                                                       ? 0x4654c5251ULL
                                                       : 0ULL)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__5__ch))
                                                       ? 0x38842108eULL
                                                       : 0x4631fc631ULL)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__5__ch))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__5__ch))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__5__ch))
                                                       ? 0x3e10bc62fULL
                                                       : 0x7e10f4210ULL)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__5__ch))
                                                       ? 0x7e10f421fULL
                                                       : 0x7a318c63eULL))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__5__ch))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__5__ch))
                                                       ? 0x3e108420fULL
                                                       : 0x7a31f463eULL)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__5__ch))
                                                       ? 0x3a31fc631ULL
                                                       : 0ULL))))))
                                           : ((0x20U 
                                               & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__5__ch))
                                               ? ((0x10U 
                                                   & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__5__ch))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__5__ch))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__5__ch))
                                                     ? 0ULL
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__5__ch))
                                                      ? 0ULL
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__5__ch))
                                                       ? 0x3a317842eULL
                                                       : 0x3a317462eULL)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__5__ch))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__5__ch))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__5__ch))
                                                       ? 0x7c2222108ULL
                                                       : 0x3a10f462eULL)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__5__ch))
                                                       ? 0x7e10f043eULL
                                                       : 0x8ca97c42ULL))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__5__ch))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__5__ch))
                                                       ? 0x78217043eULL
                                                       : 0x3a211111fULL)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__5__ch))
                                                       ? 0x11842108eULL
                                                       : 0x3a318c62eULL))))
                                                   : 0ULL)
                                               : ((0x10U 
                                                   & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__5__ch))
                                                   ? 0ULL
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__5__ch))
                                                    ? 0ULL
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__5__ch))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__5__ch))
                                                      ? 0ULL
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__5__ch))
                                                       ? 0ULL
                                                       : 0x86f9880ULL))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__5__ch))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__5__ch))
                                                       ? 0x8cfb080ULL
                                                       : 0x108427dc4ULL)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__5__ch))
                                                       ? 0x11df21084ULL
                                                       : 0ULL))))))));
                        vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__4__bitmap 
                            = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__5__Vfuncout;
                        vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__4__bitmap_index 
                            = (0x3ffU & (((IData)(0x22U) 
                                          - ((IData)(5U) 
                                             * (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__4__row))) 
                                         - (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__4__glyph_col)));
                        vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__4__Vfuncout 
                            = ((0x22U >= (0x3fU & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__4__bitmap_index))) 
                               & (IData)((vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__4__bitmap 
                                          >> (0x3fU 
                                              & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__4__bitmap_index)))));
                    }
                    if (vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__4__Vfuncout) {
                        vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__color = 0xffffU;
                    }
                }
            } else {
                if ((3U == (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__game__DOT__current_state))) {
                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__6__y 
                        = vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y;
                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__6__x 
                        = vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x;
                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__6__chars = 8U;
                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__6__text[0U] 
                        = (0x20000000U | ((0xff0000U 
                                           & (((IData)(0x30U) 
                                               + (0xfU 
                                                  & ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__seconds_bcd) 
                                                     >> 8U))) 
                                              << 0x10U)) 
                                          | ((0xff00U 
                                              & (((IData)(0x30U) 
                                                  + 
                                                  (0xfU 
                                                   & ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__seconds_bcd) 
                                                      >> 4U))) 
                                                 << 8U)) 
                                             | (0xffU 
                                                & ((IData)(0x30U) 
                                                   + 
                                                   (0xfU 
                                                    & (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__seconds_bcd)))))));
                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__6__text[1U] = 0x54494d45U;
                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__6__text[2U] = 0U;
                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__6__text[3U] = 0U;
                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__6__Vfuncout = 0U;
                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__6__dx 
                        = (0x3ffU & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__6__x) 
                                     - (IData)(0xe2U)));
                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__6__dy 
                        = (0x3ffU & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__6__y) 
                                     - (IData)(0xcU)));
                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__6__col 
                        = (0x3ffU & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__6__dx) 
                                     >> 2U));
                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__6__row 
                        = (0x3ffU & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__6__dy) 
                                     >> 2U));
                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__6__char_index 
                        = (0x3ffU & VL_DIV_III(10, (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__6__col), (IData)(6U)));
                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__6__glyph_col 
                        = (0x3ffU & VL_MODDIV_III(10, (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__6__col), (IData)(6U)));
                    if ((((((0xe2U <= (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__6__x)) 
                            & (0xcU <= (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__6__y))) 
                           & (7U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__6__row))) 
                          & (8U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__6__char_index))) 
                         & (5U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__6__glyph_col)))) {
                        vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__6__char_from_right 
                            = (0x1fU & (((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__6__chars) 
                                         - (IData)(1U)) 
                                        - (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__6__char_index)));
                        vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__6__ch 
                            = (0xffU & (((0U == (0x18U 
                                                 & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__6__char_from_right) 
                                                    << 3U)))
                                          ? 0U : (vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__6__text[
                                                  ((IData)(1U) 
                                                   + 
                                                   (3U 
                                                    & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__6__char_from_right) 
                                                       >> 2U)))] 
                                                  << 
                                                  ((IData)(0x20U) 
                                                   - 
                                                   (0x18U 
                                                    & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__6__char_from_right) 
                                                       << 3U))))) 
                                        | (vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__6__text[
                                           (3U & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__6__char_from_right) 
                                                  >> 2U))] 
                                           >> (0x18U 
                                               & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__6__char_from_right) 
                                                  << 3U)))));
                        vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__19__ch 
                            = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__6__ch;
                        vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__19__Vfuncout 
                            = ((0x80U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__19__ch))
                                ? 0ULL : ((0x40U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__19__ch))
                                           ? ((0x20U 
                                               & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__19__ch))
                                               ? 0ULL
                                               : ((0x10U 
                                                   & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__19__ch))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__19__ch))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__19__ch))
                                                     ? 0ULL
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__19__ch))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__19__ch))
                                                       ? 0ULL
                                                       : 0x7c222221fULL)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__19__ch))
                                                       ? 0x462a21084ULL
                                                       : 0x462a22a31ULL)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__19__ch))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__19__ch))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__19__ch))
                                                       ? 0x4631ad771ULL
                                                       : 0x46318c544ULL)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__19__ch))
                                                       ? 0x46318c62eULL
                                                       : 0x7c8421084ULL))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__19__ch))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__19__ch))
                                                       ? 0x3e107043eULL
                                                       : 0x7a31f5251ULL)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__19__ch))
                                                       ? 0ULL
                                                       : 0x7a31f4210ULL))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__19__ch))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__19__ch))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__19__ch))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__19__ch))
                                                       ? 0x3a318c62eULL
                                                       : 0x47359c631ULL)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__19__ch))
                                                       ? 0x4775ac631ULL
                                                       : 0x42108421fULL))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__19__ch))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__19__ch))
                                                       ? 0x4654c5251ULL
                                                       : 0ULL)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__19__ch))
                                                       ? 0x38842108eULL
                                                       : 0x4631fc631ULL)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__19__ch))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__19__ch))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__19__ch))
                                                       ? 0x3e10bc62fULL
                                                       : 0x7e10f4210ULL)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__19__ch))
                                                       ? 0x7e10f421fULL
                                                       : 0x7a318c63eULL))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__19__ch))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__19__ch))
                                                       ? 0x3e108420fULL
                                                       : 0x7a31f463eULL)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__19__ch))
                                                       ? 0x3a31fc631ULL
                                                       : 0ULL))))))
                                           : ((0x20U 
                                               & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__19__ch))
                                               ? ((0x10U 
                                                   & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__19__ch))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__19__ch))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__19__ch))
                                                     ? 0ULL
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__19__ch))
                                                      ? 0ULL
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__19__ch))
                                                       ? 0x3a317842eULL
                                                       : 0x3a317462eULL)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__19__ch))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__19__ch))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__19__ch))
                                                       ? 0x7c2222108ULL
                                                       : 0x3a10f462eULL)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__19__ch))
                                                       ? 0x7e10f043eULL
                                                       : 0x8ca97c42ULL))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__19__ch))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__19__ch))
                                                       ? 0x78217043eULL
                                                       : 0x3a211111fULL)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__19__ch))
                                                       ? 0x11842108eULL
                                                       : 0x3a318c62eULL))))
                                                   : 0ULL)
                                               : ((0x10U 
                                                   & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__19__ch))
                                                   ? 0ULL
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__19__ch))
                                                    ? 0ULL
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__19__ch))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__19__ch))
                                                      ? 0ULL
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__19__ch))
                                                       ? 0ULL
                                                       : 0x86f9880ULL))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__19__ch))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__19__ch))
                                                       ? 0x8cfb080ULL
                                                       : 0x108427dc4ULL)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__19__ch))
                                                       ? 0x11df21084ULL
                                                       : 0ULL))))))));
                        vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__6__bitmap 
                            = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__19__Vfuncout;
                        vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__6__bitmap_index 
                            = (0x3ffU & (((IData)(0x22U) 
                                          - ((IData)(5U) 
                                             * (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__6__row))) 
                                         - (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__6__glyph_col)));
                        vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__6__Vfuncout 
                            = ((0x22U >= (0x3fU & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__6__bitmap_index))) 
                               & (IData)((vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__6__bitmap 
                                          >> (0x3fU 
                                              & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__6__bitmap_index)))));
                    }
                    if (vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__6__Vfuncout) {
                        vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__color 
                            = ((0x30U >= (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__seconds_bcd))
                                ? 0xfa69U : 0xffffU);
                    } else {
                        if (vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__on_map) {
                            vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__color 
                                = ((((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__map_col) 
                                     == (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__player_x)) 
                                    & ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__draw_row) 
                                       == (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__player_y)))
                                    ? 0xffe0U : (((0x1eU 
                                                   == (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__map_col)) 
                                                  & (0x1eU 
                                                     == (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__draw_row)))
                                                  ? 0x37e9U
                                                  : 
                                                 ((1U 
                                                   & (vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__display_row 
                                                      >> 
                                                      (0x1fU 
                                                       & ((IData)(0x1fU) 
                                                          - (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__map_col)))))
                                                   ? 0x2459U
                                                   : 0x10a4U)));
                        } else {
                            if ((((0x1b8U <= (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x)) 
                                  & (0x30U <= (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y))) 
                                 & (0x1b0U > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y)))) {
                                vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__color = 0x1105U;
                                vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__8__y 
                                    = vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y;
                                vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__8__x 
                                    = vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x;
                                vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__8__chars = 1U;
                                VL_EXTEND_WI(128,8, __Vtemp6, 
                                             (0xffU 
                                              & ((IData)(0x31U) 
                                                 + (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__active_level))));
                                vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__8__text[0U] 
                                    = __Vtemp6[0U];
                                vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__8__text[1U] 
                                    = __Vtemp6[1U];
                                vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__8__text[2U] 
                                    = __Vtemp6[2U];
                                vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__8__text[3U] 
                                    = __Vtemp6[3U];
                                vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__8__Vfuncout = 0U;
                                vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__8__dx 
                                    = (0x3ffU & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__8__x) 
                                                 - (IData)(0x244U)));
                                vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__8__dy 
                                    = (0x3ffU & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__8__y) 
                                                 - (IData)(0x48U)));
                                vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__8__col 
                                    = (0x3ffU & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__8__dx) 
                                                 >> 2U));
                                vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__8__row 
                                    = (0x3ffU & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__8__dy) 
                                                 >> 2U));
                                vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__8__char_index 
                                    = (0x3ffU & VL_DIV_III(10, (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__8__col), (IData)(6U)));
                                vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__8__glyph_col 
                                    = (0x3ffU & VL_MODDIV_III(10, (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__8__col), (IData)(6U)));
                                if ((((((0x244U <= (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__8__x)) 
                                        & (0x48U <= (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__8__y))) 
                                       & (7U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__8__row))) 
                                      & (1U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__8__char_index))) 
                                     & (5U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__8__glyph_col)))) {
                                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__8__char_from_right 
                                        = (0x1fU & 
                                           (((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__8__chars) 
                                             - (IData)(1U)) 
                                            - (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__8__char_index)));
                                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__8__ch 
                                        = (0xffU & 
                                           (((0U == 
                                              (0x18U 
                                               & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__8__char_from_right) 
                                                  << 3U)))
                                              ? 0U : 
                                             (vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__8__text[
                                              ((IData)(1U) 
                                               + (3U 
                                                  & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__8__char_from_right) 
                                                     >> 2U)))] 
                                              << ((IData)(0x20U) 
                                                  - 
                                                  (0x18U 
                                                   & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__8__char_from_right) 
                                                      << 3U))))) 
                                            | (vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__8__text[
                                               (3U 
                                                & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__8__char_from_right) 
                                                   >> 2U))] 
                                               >> (0x18U 
                                                   & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__8__char_from_right) 
                                                      << 3U)))));
                                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__17__ch 
                                        = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__8__ch;
                                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__17__Vfuncout 
                                        = ((0x80U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__17__ch))
                                            ? 0ULL : 
                                           ((0x40U 
                                             & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__17__ch))
                                             ? ((0x20U 
                                                 & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__17__ch))
                                                 ? 0ULL
                                                 : 
                                                ((0x10U 
                                                  & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__17__ch))
                                                  ? 
                                                 ((8U 
                                                   & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__17__ch))
                                                   ? 
                                                  ((4U 
                                                    & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__17__ch))
                                                    ? 0ULL
                                                    : 
                                                   ((2U 
                                                     & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__17__ch))
                                                     ? 
                                                    ((1U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__17__ch))
                                                      ? 0ULL
                                                      : 0x7c222221fULL)
                                                     : 
                                                    ((1U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__17__ch))
                                                      ? 0x462a21084ULL
                                                      : 0x462a22a31ULL)))
                                                   : 
                                                  ((4U 
                                                    & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__17__ch))
                                                    ? 
                                                   ((2U 
                                                     & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__17__ch))
                                                     ? 
                                                    ((1U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__17__ch))
                                                      ? 0x4631ad771ULL
                                                      : 0x46318c544ULL)
                                                     : 
                                                    ((1U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__17__ch))
                                                      ? 0x46318c62eULL
                                                      : 0x7c8421084ULL))
                                                    : 
                                                   ((2U 
                                                     & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__17__ch))
                                                     ? 
                                                    ((1U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__17__ch))
                                                      ? 0x3e107043eULL
                                                      : 0x7a31f5251ULL)
                                                     : 
                                                    ((1U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__17__ch))
                                                      ? 0ULL
                                                      : 0x7a31f4210ULL))))
                                                  : 
                                                 ((8U 
                                                   & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__17__ch))
                                                   ? 
                                                  ((4U 
                                                    & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__17__ch))
                                                    ? 
                                                   ((2U 
                                                     & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__17__ch))
                                                     ? 
                                                    ((1U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__17__ch))
                                                      ? 0x3a318c62eULL
                                                      : 0x47359c631ULL)
                                                     : 
                                                    ((1U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__17__ch))
                                                      ? 0x4775ac631ULL
                                                      : 0x42108421fULL))
                                                    : 
                                                   ((2U 
                                                     & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__17__ch))
                                                     ? 
                                                    ((1U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__17__ch))
                                                      ? 0x4654c5251ULL
                                                      : 0ULL)
                                                     : 
                                                    ((1U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__17__ch))
                                                      ? 0x38842108eULL
                                                      : 0x4631fc631ULL)))
                                                   : 
                                                  ((4U 
                                                    & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__17__ch))
                                                    ? 
                                                   ((2U 
                                                     & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__17__ch))
                                                     ? 
                                                    ((1U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__17__ch))
                                                      ? 0x3e10bc62fULL
                                                      : 0x7e10f4210ULL)
                                                     : 
                                                    ((1U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__17__ch))
                                                      ? 0x7e10f421fULL
                                                      : 0x7a318c63eULL))
                                                    : 
                                                   ((2U 
                                                     & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__17__ch))
                                                     ? 
                                                    ((1U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__17__ch))
                                                      ? 0x3e108420fULL
                                                      : 0x7a31f463eULL)
                                                     : 
                                                    ((1U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__17__ch))
                                                      ? 0x3a31fc631ULL
                                                      : 0ULL))))))
                                             : ((0x20U 
                                                 & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__17__ch))
                                                 ? 
                                                ((0x10U 
                                                  & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__17__ch))
                                                  ? 
                                                 ((8U 
                                                   & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__17__ch))
                                                   ? 
                                                  ((4U 
                                                    & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__17__ch))
                                                    ? 0ULL
                                                    : 
                                                   ((2U 
                                                     & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__17__ch))
                                                     ? 0ULL
                                                     : 
                                                    ((1U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__17__ch))
                                                      ? 0x3a317842eULL
                                                      : 0x3a317462eULL)))
                                                   : 
                                                  ((4U 
                                                    & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__17__ch))
                                                    ? 
                                                   ((2U 
                                                     & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__17__ch))
                                                     ? 
                                                    ((1U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__17__ch))
                                                      ? 0x7c2222108ULL
                                                      : 0x3a10f462eULL)
                                                     : 
                                                    ((1U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__17__ch))
                                                      ? 0x7e10f043eULL
                                                      : 0x8ca97c42ULL))
                                                    : 
                                                   ((2U 
                                                     & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__17__ch))
                                                     ? 
                                                    ((1U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__17__ch))
                                                      ? 0x78217043eULL
                                                      : 0x3a211111fULL)
                                                     : 
                                                    ((1U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__17__ch))
                                                      ? 0x11842108eULL
                                                      : 0x3a318c62eULL))))
                                                  : 0ULL)
                                                 : 
                                                ((0x10U 
                                                  & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__17__ch))
                                                  ? 0ULL
                                                  : 
                                                 ((8U 
                                                   & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__17__ch))
                                                   ? 0ULL
                                                   : 
                                                  ((4U 
                                                    & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__17__ch))
                                                    ? 
                                                   ((2U 
                                                     & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__17__ch))
                                                     ? 0ULL
                                                     : 
                                                    ((1U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__17__ch))
                                                      ? 0ULL
                                                      : 0x86f9880ULL))
                                                    : 
                                                   ((2U 
                                                     & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__17__ch))
                                                     ? 
                                                    ((1U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__17__ch))
                                                      ? 0x8cfb080ULL
                                                      : 0x108427dc4ULL)
                                                     : 
                                                    ((1U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__17__ch))
                                                      ? 0x11df21084ULL
                                                      : 0ULL))))))));
                                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__8__bitmap 
                                        = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__17__Vfuncout;
                                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__8__bitmap_index 
                                        = (0x3ffU & 
                                           (((IData)(0x22U) 
                                             - ((IData)(5U) 
                                                * (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__8__row))) 
                                            - (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__8__glyph_col)));
                                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__8__Vfuncout 
                                        = ((0x22U >= 
                                            (0x3fU 
                                             & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__8__bitmap_index))) 
                                           & (IData)(
                                                     (vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__8__bitmap 
                                                      >> 
                                                      (0x3fU 
                                                       & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__8__bitmap_index)))));
                                }
                                vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__7__y 
                                    = vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y;
                                vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__7__x 
                                    = vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x;
                                vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__7__chars = 5U;
                                vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__7__text[0U] = 0x4556454cU;
                                vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__7__text[1U] = 0x4cU;
                                vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__7__text[2U] = 0U;
                                vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__7__text[3U] = 0U;
                                vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__7__Vfuncout = 0U;
                                vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__7__dx 
                                    = (0x3ffU & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__7__x) 
                                                 - (IData)(0x1c0U)));
                                vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__7__dy 
                                    = (0x3ffU & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__7__y) 
                                                 - (IData)(0x48U)));
                                vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__7__col 
                                    = (0x3ffU & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__7__dx) 
                                                 >> 2U));
                                vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__7__row 
                                    = (0x3ffU & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__7__dy) 
                                                 >> 2U));
                                vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__7__char_index 
                                    = (0x3ffU & VL_DIV_III(10, (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__7__col), (IData)(6U)));
                                vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__7__glyph_col 
                                    = (0x3ffU & VL_MODDIV_III(10, (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__7__col), (IData)(6U)));
                                if ((((((0x1c0U <= (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__7__x)) 
                                        & (0x48U <= (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__7__y))) 
                                       & (7U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__7__row))) 
                                      & (5U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__7__char_index))) 
                                     & (5U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__7__glyph_col)))) {
                                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__7__char_from_right 
                                        = (0x1fU & 
                                           (((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__7__chars) 
                                             - (IData)(1U)) 
                                            - (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__7__char_index)));
                                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__7__ch 
                                        = (0xffU & 
                                           (((0U == 
                                              (0x18U 
                                               & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__7__char_from_right) 
                                                  << 3U)))
                                              ? 0U : 
                                             (vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__7__text[
                                              ((IData)(1U) 
                                               + (3U 
                                                  & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__7__char_from_right) 
                                                     >> 2U)))] 
                                              << ((IData)(0x20U) 
                                                  - 
                                                  (0x18U 
                                                   & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__7__char_from_right) 
                                                      << 3U))))) 
                                            | (vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__7__text[
                                               (3U 
                                                & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__7__char_from_right) 
                                                   >> 2U))] 
                                               >> (0x18U 
                                                   & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__7__char_from_right) 
                                                      << 3U)))));
                                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__18__ch 
                                        = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__7__ch;
                                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__18__Vfuncout 
                                        = ((0x80U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__18__ch))
                                            ? 0ULL : 
                                           ((0x40U 
                                             & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__18__ch))
                                             ? ((0x20U 
                                                 & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__18__ch))
                                                 ? 0ULL
                                                 : 
                                                ((0x10U 
                                                  & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__18__ch))
                                                  ? 
                                                 ((8U 
                                                   & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__18__ch))
                                                   ? 
                                                  ((4U 
                                                    & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__18__ch))
                                                    ? 0ULL
                                                    : 
                                                   ((2U 
                                                     & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__18__ch))
                                                     ? 
                                                    ((1U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__18__ch))
                                                      ? 0ULL
                                                      : 0x7c222221fULL)
                                                     : 
                                                    ((1U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__18__ch))
                                                      ? 0x462a21084ULL
                                                      : 0x462a22a31ULL)))
                                                   : 
                                                  ((4U 
                                                    & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__18__ch))
                                                    ? 
                                                   ((2U 
                                                     & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__18__ch))
                                                     ? 
                                                    ((1U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__18__ch))
                                                      ? 0x4631ad771ULL
                                                      : 0x46318c544ULL)
                                                     : 
                                                    ((1U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__18__ch))
                                                      ? 0x46318c62eULL
                                                      : 0x7c8421084ULL))
                                                    : 
                                                   ((2U 
                                                     & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__18__ch))
                                                     ? 
                                                    ((1U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__18__ch))
                                                      ? 0x3e107043eULL
                                                      : 0x7a31f5251ULL)
                                                     : 
                                                    ((1U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__18__ch))
                                                      ? 0ULL
                                                      : 0x7a31f4210ULL))))
                                                  : 
                                                 ((8U 
                                                   & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__18__ch))
                                                   ? 
                                                  ((4U 
                                                    & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__18__ch))
                                                    ? 
                                                   ((2U 
                                                     & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__18__ch))
                                                     ? 
                                                    ((1U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__18__ch))
                                                      ? 0x3a318c62eULL
                                                      : 0x47359c631ULL)
                                                     : 
                                                    ((1U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__18__ch))
                                                      ? 0x4775ac631ULL
                                                      : 0x42108421fULL))
                                                    : 
                                                   ((2U 
                                                     & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__18__ch))
                                                     ? 
                                                    ((1U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__18__ch))
                                                      ? 0x4654c5251ULL
                                                      : 0ULL)
                                                     : 
                                                    ((1U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__18__ch))
                                                      ? 0x38842108eULL
                                                      : 0x4631fc631ULL)))
                                                   : 
                                                  ((4U 
                                                    & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__18__ch))
                                                    ? 
                                                   ((2U 
                                                     & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__18__ch))
                                                     ? 
                                                    ((1U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__18__ch))
                                                      ? 0x3e10bc62fULL
                                                      : 0x7e10f4210ULL)
                                                     : 
                                                    ((1U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__18__ch))
                                                      ? 0x7e10f421fULL
                                                      : 0x7a318c63eULL))
                                                    : 
                                                   ((2U 
                                                     & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__18__ch))
                                                     ? 
                                                    ((1U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__18__ch))
                                                      ? 0x3e108420fULL
                                                      : 0x7a31f463eULL)
                                                     : 
                                                    ((1U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__18__ch))
                                                      ? 0x3a31fc631ULL
                                                      : 0ULL))))))
                                             : ((0x20U 
                                                 & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__18__ch))
                                                 ? 
                                                ((0x10U 
                                                  & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__18__ch))
                                                  ? 
                                                 ((8U 
                                                   & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__18__ch))
                                                   ? 
                                                  ((4U 
                                                    & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__18__ch))
                                                    ? 0ULL
                                                    : 
                                                   ((2U 
                                                     & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__18__ch))
                                                     ? 0ULL
                                                     : 
                                                    ((1U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__18__ch))
                                                      ? 0x3a317842eULL
                                                      : 0x3a317462eULL)))
                                                   : 
                                                  ((4U 
                                                    & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__18__ch))
                                                    ? 
                                                   ((2U 
                                                     & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__18__ch))
                                                     ? 
                                                    ((1U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__18__ch))
                                                      ? 0x7c2222108ULL
                                                      : 0x3a10f462eULL)
                                                     : 
                                                    ((1U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__18__ch))
                                                      ? 0x7e10f043eULL
                                                      : 0x8ca97c42ULL))
                                                    : 
                                                   ((2U 
                                                     & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__18__ch))
                                                     ? 
                                                    ((1U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__18__ch))
                                                      ? 0x78217043eULL
                                                      : 0x3a211111fULL)
                                                     : 
                                                    ((1U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__18__ch))
                                                      ? 0x11842108eULL
                                                      : 0x3a318c62eULL))))
                                                  : 0ULL)
                                                 : 
                                                ((0x10U 
                                                  & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__18__ch))
                                                  ? 0ULL
                                                  : 
                                                 ((8U 
                                                   & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__18__ch))
                                                   ? 0ULL
                                                   : 
                                                  ((4U 
                                                    & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__18__ch))
                                                    ? 
                                                   ((2U 
                                                     & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__18__ch))
                                                     ? 0ULL
                                                     : 
                                                    ((1U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__18__ch))
                                                      ? 0ULL
                                                      : 0x86f9880ULL))
                                                    : 
                                                   ((2U 
                                                     & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__18__ch))
                                                     ? 
                                                    ((1U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__18__ch))
                                                      ? 0x8cfb080ULL
                                                      : 0x108427dc4ULL)
                                                     : 
                                                    ((1U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__18__ch))
                                                      ? 0x11df21084ULL
                                                      : 0ULL))))))));
                                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__7__bitmap 
                                        = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__18__Vfuncout;
                                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__7__bitmap_index 
                                        = (0x3ffU & 
                                           (((IData)(0x22U) 
                                             - ((IData)(5U) 
                                                * (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__7__row))) 
                                            - (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__7__glyph_col)));
                                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__7__Vfuncout 
                                        = ((0x22U >= 
                                            (0x3fU 
                                             & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__7__bitmap_index))) 
                                           & (IData)(
                                                     (vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__7__bitmap 
                                                      >> 
                                                      (0x3fU 
                                                       & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__7__bitmap_index)))));
                                }
                                if (((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__7__Vfuncout) 
                                     | (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__8__Vfuncout))) {
                                    vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__color = 0xffe0U;
                                } else {
                                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__12__y 
                                        = vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y;
                                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__12__x 
                                        = vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x;
                                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__12__chars = 4U;
                                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__12__text[0U] = 0x42352004U;
                                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__12__text[1U] = 0U;
                                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__12__text[2U] = 0U;
                                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__12__text[3U] = 0U;
                                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__12__Vfuncout = 0U;
                                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__12__dx 
                                        = (0x3ffU & 
                                           ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__12__x) 
                                            - (IData)(0x1c0U)));
                                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__12__dy 
                                        = (0x3ffU & 
                                           ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__12__y) 
                                            - (IData)(0x108U)));
                                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__12__col 
                                        = (0x3ffU & 
                                           ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__12__dx) 
                                            >> 2U));
                                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__12__row 
                                        = (0x3ffU & 
                                           ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__12__dy) 
                                            >> 2U));
                                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__12__char_index 
                                        = (0x3ffU & 
                                           VL_DIV_III(10, (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__12__col), (IData)(6U)));
                                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__12__glyph_col 
                                        = (0x3ffU & 
                                           VL_MODDIV_III(10, (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__12__col), (IData)(6U)));
                                    if ((((((0x1c0U 
                                             <= (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__12__x)) 
                                            & (0x108U 
                                               <= (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__12__y))) 
                                           & (7U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__12__row))) 
                                          & (4U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__12__char_index))) 
                                         & (5U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__12__glyph_col)))) {
                                        vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__12__char_from_right 
                                            = (0x1fU 
                                               & (((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__12__chars) 
                                                   - (IData)(1U)) 
                                                  - (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__12__char_index)));
                                        vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__12__ch 
                                            = (0xffU 
                                               & (((0U 
                                                    == 
                                                    (0x18U 
                                                     & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__12__char_from_right) 
                                                        << 3U)))
                                                    ? 0U
                                                    : 
                                                   (vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__12__text[
                                                    ((IData)(1U) 
                                                     + 
                                                     (3U 
                                                      & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__12__char_from_right) 
                                                         >> 2U)))] 
                                                    << 
                                                    ((IData)(0x20U) 
                                                     - 
                                                     (0x18U 
                                                      & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__12__char_from_right) 
                                                         << 3U))))) 
                                                  | (vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__12__text[
                                                     (3U 
                                                      & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__12__char_from_right) 
                                                         >> 2U))] 
                                                     >> 
                                                     (0x18U 
                                                      & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__12__char_from_right) 
                                                         << 3U)))));
                                        vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__13__ch 
                                            = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__12__ch;
                                        vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__13__Vfuncout 
                                            = ((0x80U 
                                                & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__13__ch))
                                                ? 0ULL
                                                : (
                                                   (0x40U 
                                                    & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__13__ch))
                                                    ? 
                                                   ((0x20U 
                                                     & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__13__ch))
                                                     ? 0ULL
                                                     : 
                                                    ((0x10U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__13__ch))
                                                      ? 
                                                     ((8U 
                                                       & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__13__ch))
                                                       ? 
                                                      ((4U 
                                                        & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__13__ch))
                                                        ? 0ULL
                                                        : 
                                                       ((2U 
                                                         & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__13__ch))
                                                         ? 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__13__ch))
                                                          ? 0ULL
                                                          : 0x7c222221fULL)
                                                         : 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__13__ch))
                                                          ? 0x462a21084ULL
                                                          : 0x462a22a31ULL)))
                                                       : 
                                                      ((4U 
                                                        & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__13__ch))
                                                        ? 
                                                       ((2U 
                                                         & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__13__ch))
                                                         ? 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__13__ch))
                                                          ? 0x4631ad771ULL
                                                          : 0x46318c544ULL)
                                                         : 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__13__ch))
                                                          ? 0x46318c62eULL
                                                          : 0x7c8421084ULL))
                                                        : 
                                                       ((2U 
                                                         & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__13__ch))
                                                         ? 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__13__ch))
                                                          ? 0x3e107043eULL
                                                          : 0x7a31f5251ULL)
                                                         : 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__13__ch))
                                                          ? 0ULL
                                                          : 0x7a31f4210ULL))))
                                                      : 
                                                     ((8U 
                                                       & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__13__ch))
                                                       ? 
                                                      ((4U 
                                                        & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__13__ch))
                                                        ? 
                                                       ((2U 
                                                         & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__13__ch))
                                                         ? 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__13__ch))
                                                          ? 0x3a318c62eULL
                                                          : 0x47359c631ULL)
                                                         : 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__13__ch))
                                                          ? 0x4775ac631ULL
                                                          : 0x42108421fULL))
                                                        : 
                                                       ((2U 
                                                         & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__13__ch))
                                                         ? 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__13__ch))
                                                          ? 0x4654c5251ULL
                                                          : 0ULL)
                                                         : 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__13__ch))
                                                          ? 0x38842108eULL
                                                          : 0x4631fc631ULL)))
                                                       : 
                                                      ((4U 
                                                        & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__13__ch))
                                                        ? 
                                                       ((2U 
                                                         & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__13__ch))
                                                         ? 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__13__ch))
                                                          ? 0x3e10bc62fULL
                                                          : 0x7e10f4210ULL)
                                                         : 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__13__ch))
                                                          ? 0x7e10f421fULL
                                                          : 0x7a318c63eULL))
                                                        : 
                                                       ((2U 
                                                         & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__13__ch))
                                                         ? 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__13__ch))
                                                          ? 0x3e108420fULL
                                                          : 0x7a31f463eULL)
                                                         : 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__13__ch))
                                                          ? 0x3a31fc631ULL
                                                          : 0ULL))))))
                                                    : 
                                                   ((0x20U 
                                                     & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__13__ch))
                                                     ? 
                                                    ((0x10U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__13__ch))
                                                      ? 
                                                     ((8U 
                                                       & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__13__ch))
                                                       ? 
                                                      ((4U 
                                                        & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__13__ch))
                                                        ? 0ULL
                                                        : 
                                                       ((2U 
                                                         & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__13__ch))
                                                         ? 0ULL
                                                         : 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__13__ch))
                                                          ? 0x3a317842eULL
                                                          : 0x3a317462eULL)))
                                                       : 
                                                      ((4U 
                                                        & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__13__ch))
                                                        ? 
                                                       ((2U 
                                                         & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__13__ch))
                                                         ? 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__13__ch))
                                                          ? 0x7c2222108ULL
                                                          : 0x3a10f462eULL)
                                                         : 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__13__ch))
                                                          ? 0x7e10f043eULL
                                                          : 0x8ca97c42ULL))
                                                        : 
                                                       ((2U 
                                                         & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__13__ch))
                                                         ? 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__13__ch))
                                                          ? 0x78217043eULL
                                                          : 0x3a211111fULL)
                                                         : 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__13__ch))
                                                          ? 0x11842108eULL
                                                          : 0x3a318c62eULL))))
                                                      : 0ULL)
                                                     : 
                                                    ((0x10U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__13__ch))
                                                      ? 0ULL
                                                      : 
                                                     ((8U 
                                                       & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__13__ch))
                                                       ? 0ULL
                                                       : 
                                                      ((4U 
                                                        & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__13__ch))
                                                        ? 
                                                       ((2U 
                                                         & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__13__ch))
                                                         ? 0ULL
                                                         : 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__13__ch))
                                                          ? 0ULL
                                                          : 0x86f9880ULL))
                                                        : 
                                                       ((2U 
                                                         & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__13__ch))
                                                         ? 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__13__ch))
                                                          ? 0x8cfb080ULL
                                                          : 0x108427dc4ULL)
                                                         : 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__13__ch))
                                                          ? 0x11df21084ULL
                                                          : 0ULL))))))));
                                        vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__12__bitmap 
                                            = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__13__Vfuncout;
                                        vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__12__bitmap_index 
                                            = (0x3ffU 
                                               & (((IData)(0x22U) 
                                                   - 
                                                   ((IData)(5U) 
                                                    * (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__12__row))) 
                                                  - (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__12__glyph_col)));
                                        vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__12__Vfuncout 
                                            = ((0x22U 
                                                >= 
                                                (0x3fU 
                                                 & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__12__bitmap_index))) 
                                               & (IData)(
                                                         (vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__12__bitmap 
                                                          >> 
                                                          (0x3fU 
                                                           & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__12__bitmap_index)))));
                                    }
                                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__11__y 
                                        = vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y;
                                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__11__x 
                                        = vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x;
                                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__11__chars = 4U;
                                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__11__text[0U] = 0x42342003U;
                                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__11__text[1U] = 0U;
                                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__11__text[2U] = 0U;
                                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__11__text[3U] = 0U;
                                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__11__Vfuncout = 0U;
                                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__11__dx 
                                        = (0x3ffU & 
                                           ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__11__x) 
                                            - (IData)(0x1c0U)));
                                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__11__dy 
                                        = (0x3ffU & 
                                           ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__11__y) 
                                            - (IData)(0xe0U)));
                                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__11__col 
                                        = (0x3ffU & 
                                           ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__11__dx) 
                                            >> 2U));
                                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__11__row 
                                        = (0x3ffU & 
                                           ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__11__dy) 
                                            >> 2U));
                                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__11__char_index 
                                        = (0x3ffU & 
                                           VL_DIV_III(10, (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__11__col), (IData)(6U)));
                                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__11__glyph_col 
                                        = (0x3ffU & 
                                           VL_MODDIV_III(10, (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__11__col), (IData)(6U)));
                                    if ((((((0x1c0U 
                                             <= (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__11__x)) 
                                            & (0xe0U 
                                               <= (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__11__y))) 
                                           & (7U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__11__row))) 
                                          & (4U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__11__char_index))) 
                                         & (5U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__11__glyph_col)))) {
                                        vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__11__char_from_right 
                                            = (0x1fU 
                                               & (((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__11__chars) 
                                                   - (IData)(1U)) 
                                                  - (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__11__char_index)));
                                        vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__11__ch 
                                            = (0xffU 
                                               & (((0U 
                                                    == 
                                                    (0x18U 
                                                     & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__11__char_from_right) 
                                                        << 3U)))
                                                    ? 0U
                                                    : 
                                                   (vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__11__text[
                                                    ((IData)(1U) 
                                                     + 
                                                     (3U 
                                                      & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__11__char_from_right) 
                                                         >> 2U)))] 
                                                    << 
                                                    ((IData)(0x20U) 
                                                     - 
                                                     (0x18U 
                                                      & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__11__char_from_right) 
                                                         << 3U))))) 
                                                  | (vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__11__text[
                                                     (3U 
                                                      & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__11__char_from_right) 
                                                         >> 2U))] 
                                                     >> 
                                                     (0x18U 
                                                      & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__11__char_from_right) 
                                                         << 3U)))));
                                        vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__14__ch 
                                            = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__11__ch;
                                        vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__14__Vfuncout 
                                            = ((0x80U 
                                                & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__14__ch))
                                                ? 0ULL
                                                : (
                                                   (0x40U 
                                                    & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__14__ch))
                                                    ? 
                                                   ((0x20U 
                                                     & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__14__ch))
                                                     ? 0ULL
                                                     : 
                                                    ((0x10U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__14__ch))
                                                      ? 
                                                     ((8U 
                                                       & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__14__ch))
                                                       ? 
                                                      ((4U 
                                                        & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__14__ch))
                                                        ? 0ULL
                                                        : 
                                                       ((2U 
                                                         & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__14__ch))
                                                         ? 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__14__ch))
                                                          ? 0ULL
                                                          : 0x7c222221fULL)
                                                         : 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__14__ch))
                                                          ? 0x462a21084ULL
                                                          : 0x462a22a31ULL)))
                                                       : 
                                                      ((4U 
                                                        & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__14__ch))
                                                        ? 
                                                       ((2U 
                                                         & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__14__ch))
                                                         ? 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__14__ch))
                                                          ? 0x4631ad771ULL
                                                          : 0x46318c544ULL)
                                                         : 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__14__ch))
                                                          ? 0x46318c62eULL
                                                          : 0x7c8421084ULL))
                                                        : 
                                                       ((2U 
                                                         & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__14__ch))
                                                         ? 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__14__ch))
                                                          ? 0x3e107043eULL
                                                          : 0x7a31f5251ULL)
                                                         : 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__14__ch))
                                                          ? 0ULL
                                                          : 0x7a31f4210ULL))))
                                                      : 
                                                     ((8U 
                                                       & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__14__ch))
                                                       ? 
                                                      ((4U 
                                                        & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__14__ch))
                                                        ? 
                                                       ((2U 
                                                         & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__14__ch))
                                                         ? 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__14__ch))
                                                          ? 0x3a318c62eULL
                                                          : 0x47359c631ULL)
                                                         : 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__14__ch))
                                                          ? 0x4775ac631ULL
                                                          : 0x42108421fULL))
                                                        : 
                                                       ((2U 
                                                         & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__14__ch))
                                                         ? 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__14__ch))
                                                          ? 0x4654c5251ULL
                                                          : 0ULL)
                                                         : 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__14__ch))
                                                          ? 0x38842108eULL
                                                          : 0x4631fc631ULL)))
                                                       : 
                                                      ((4U 
                                                        & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__14__ch))
                                                        ? 
                                                       ((2U 
                                                         & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__14__ch))
                                                         ? 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__14__ch))
                                                          ? 0x3e10bc62fULL
                                                          : 0x7e10f4210ULL)
                                                         : 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__14__ch))
                                                          ? 0x7e10f421fULL
                                                          : 0x7a318c63eULL))
                                                        : 
                                                       ((2U 
                                                         & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__14__ch))
                                                         ? 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__14__ch))
                                                          ? 0x3e108420fULL
                                                          : 0x7a31f463eULL)
                                                         : 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__14__ch))
                                                          ? 0x3a31fc631ULL
                                                          : 0ULL))))))
                                                    : 
                                                   ((0x20U 
                                                     & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__14__ch))
                                                     ? 
                                                    ((0x10U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__14__ch))
                                                      ? 
                                                     ((8U 
                                                       & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__14__ch))
                                                       ? 
                                                      ((4U 
                                                        & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__14__ch))
                                                        ? 0ULL
                                                        : 
                                                       ((2U 
                                                         & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__14__ch))
                                                         ? 0ULL
                                                         : 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__14__ch))
                                                          ? 0x3a317842eULL
                                                          : 0x3a317462eULL)))
                                                       : 
                                                      ((4U 
                                                        & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__14__ch))
                                                        ? 
                                                       ((2U 
                                                         & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__14__ch))
                                                         ? 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__14__ch))
                                                          ? 0x7c2222108ULL
                                                          : 0x3a10f462eULL)
                                                         : 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__14__ch))
                                                          ? 0x7e10f043eULL
                                                          : 0x8ca97c42ULL))
                                                        : 
                                                       ((2U 
                                                         & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__14__ch))
                                                         ? 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__14__ch))
                                                          ? 0x78217043eULL
                                                          : 0x3a211111fULL)
                                                         : 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__14__ch))
                                                          ? 0x11842108eULL
                                                          : 0x3a318c62eULL))))
                                                      : 0ULL)
                                                     : 
                                                    ((0x10U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__14__ch))
                                                      ? 0ULL
                                                      : 
                                                     ((8U 
                                                       & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__14__ch))
                                                       ? 0ULL
                                                       : 
                                                      ((4U 
                                                        & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__14__ch))
                                                        ? 
                                                       ((2U 
                                                         & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__14__ch))
                                                         ? 0ULL
                                                         : 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__14__ch))
                                                          ? 0ULL
                                                          : 0x86f9880ULL))
                                                        : 
                                                       ((2U 
                                                         & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__14__ch))
                                                         ? 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__14__ch))
                                                          ? 0x8cfb080ULL
                                                          : 0x108427dc4ULL)
                                                         : 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__14__ch))
                                                          ? 0x11df21084ULL
                                                          : 0ULL))))))));
                                        vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__11__bitmap 
                                            = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__14__Vfuncout;
                                        vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__11__bitmap_index 
                                            = (0x3ffU 
                                               & (((IData)(0x22U) 
                                                   - 
                                                   ((IData)(5U) 
                                                    * (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__11__row))) 
                                                  - (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__11__glyph_col)));
                                        vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__11__Vfuncout 
                                            = ((0x22U 
                                                >= 
                                                (0x3fU 
                                                 & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__11__bitmap_index))) 
                                               & (IData)(
                                                         (vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__11__bitmap 
                                                          >> 
                                                          (0x3fU 
                                                           & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__11__bitmap_index)))));
                                    }
                                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__10__y 
                                        = vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y;
                                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__10__x 
                                        = vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x;
                                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__10__chars = 4U;
                                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__10__text[0U] = 0x42332002U;
                                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__10__text[1U] = 0U;
                                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__10__text[2U] = 0U;
                                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__10__text[3U] = 0U;
                                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__10__Vfuncout = 0U;
                                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__10__dx 
                                        = (0x3ffU & 
                                           ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__10__x) 
                                            - (IData)(0x1c0U)));
                                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__10__dy 
                                        = (0x3ffU & 
                                           ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__10__y) 
                                            - (IData)(0xb8U)));
                                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__10__col 
                                        = (0x3ffU & 
                                           ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__10__dx) 
                                            >> 2U));
                                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__10__row 
                                        = (0x3ffU & 
                                           ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__10__dy) 
                                            >> 2U));
                                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__10__char_index 
                                        = (0x3ffU & 
                                           VL_DIV_III(10, (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__10__col), (IData)(6U)));
                                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__10__glyph_col 
                                        = (0x3ffU & 
                                           VL_MODDIV_III(10, (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__10__col), (IData)(6U)));
                                    if ((((((0x1c0U 
                                             <= (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__10__x)) 
                                            & (0xb8U 
                                               <= (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__10__y))) 
                                           & (7U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__10__row))) 
                                          & (4U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__10__char_index))) 
                                         & (5U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__10__glyph_col)))) {
                                        vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__10__char_from_right 
                                            = (0x1fU 
                                               & (((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__10__chars) 
                                                   - (IData)(1U)) 
                                                  - (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__10__char_index)));
                                        vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__10__ch 
                                            = (0xffU 
                                               & (((0U 
                                                    == 
                                                    (0x18U 
                                                     & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__10__char_from_right) 
                                                        << 3U)))
                                                    ? 0U
                                                    : 
                                                   (vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__10__text[
                                                    ((IData)(1U) 
                                                     + 
                                                     (3U 
                                                      & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__10__char_from_right) 
                                                         >> 2U)))] 
                                                    << 
                                                    ((IData)(0x20U) 
                                                     - 
                                                     (0x18U 
                                                      & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__10__char_from_right) 
                                                         << 3U))))) 
                                                  | (vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__10__text[
                                                     (3U 
                                                      & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__10__char_from_right) 
                                                         >> 2U))] 
                                                     >> 
                                                     (0x18U 
                                                      & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__10__char_from_right) 
                                                         << 3U)))));
                                        vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__15__ch 
                                            = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__10__ch;
                                        vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__15__Vfuncout 
                                            = ((0x80U 
                                                & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__15__ch))
                                                ? 0ULL
                                                : (
                                                   (0x40U 
                                                    & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__15__ch))
                                                    ? 
                                                   ((0x20U 
                                                     & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__15__ch))
                                                     ? 0ULL
                                                     : 
                                                    ((0x10U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__15__ch))
                                                      ? 
                                                     ((8U 
                                                       & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__15__ch))
                                                       ? 
                                                      ((4U 
                                                        & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__15__ch))
                                                        ? 0ULL
                                                        : 
                                                       ((2U 
                                                         & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__15__ch))
                                                         ? 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__15__ch))
                                                          ? 0ULL
                                                          : 0x7c222221fULL)
                                                         : 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__15__ch))
                                                          ? 0x462a21084ULL
                                                          : 0x462a22a31ULL)))
                                                       : 
                                                      ((4U 
                                                        & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__15__ch))
                                                        ? 
                                                       ((2U 
                                                         & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__15__ch))
                                                         ? 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__15__ch))
                                                          ? 0x4631ad771ULL
                                                          : 0x46318c544ULL)
                                                         : 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__15__ch))
                                                          ? 0x46318c62eULL
                                                          : 0x7c8421084ULL))
                                                        : 
                                                       ((2U 
                                                         & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__15__ch))
                                                         ? 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__15__ch))
                                                          ? 0x3e107043eULL
                                                          : 0x7a31f5251ULL)
                                                         : 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__15__ch))
                                                          ? 0ULL
                                                          : 0x7a31f4210ULL))))
                                                      : 
                                                     ((8U 
                                                       & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__15__ch))
                                                       ? 
                                                      ((4U 
                                                        & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__15__ch))
                                                        ? 
                                                       ((2U 
                                                         & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__15__ch))
                                                         ? 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__15__ch))
                                                          ? 0x3a318c62eULL
                                                          : 0x47359c631ULL)
                                                         : 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__15__ch))
                                                          ? 0x4775ac631ULL
                                                          : 0x42108421fULL))
                                                        : 
                                                       ((2U 
                                                         & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__15__ch))
                                                         ? 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__15__ch))
                                                          ? 0x4654c5251ULL
                                                          : 0ULL)
                                                         : 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__15__ch))
                                                          ? 0x38842108eULL
                                                          : 0x4631fc631ULL)))
                                                       : 
                                                      ((4U 
                                                        & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__15__ch))
                                                        ? 
                                                       ((2U 
                                                         & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__15__ch))
                                                         ? 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__15__ch))
                                                          ? 0x3e10bc62fULL
                                                          : 0x7e10f4210ULL)
                                                         : 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__15__ch))
                                                          ? 0x7e10f421fULL
                                                          : 0x7a318c63eULL))
                                                        : 
                                                       ((2U 
                                                         & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__15__ch))
                                                         ? 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__15__ch))
                                                          ? 0x3e108420fULL
                                                          : 0x7a31f463eULL)
                                                         : 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__15__ch))
                                                          ? 0x3a31fc631ULL
                                                          : 0ULL))))))
                                                    : 
                                                   ((0x20U 
                                                     & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__15__ch))
                                                     ? 
                                                    ((0x10U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__15__ch))
                                                      ? 
                                                     ((8U 
                                                       & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__15__ch))
                                                       ? 
                                                      ((4U 
                                                        & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__15__ch))
                                                        ? 0ULL
                                                        : 
                                                       ((2U 
                                                         & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__15__ch))
                                                         ? 0ULL
                                                         : 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__15__ch))
                                                          ? 0x3a317842eULL
                                                          : 0x3a317462eULL)))
                                                       : 
                                                      ((4U 
                                                        & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__15__ch))
                                                        ? 
                                                       ((2U 
                                                         & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__15__ch))
                                                         ? 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__15__ch))
                                                          ? 0x7c2222108ULL
                                                          : 0x3a10f462eULL)
                                                         : 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__15__ch))
                                                          ? 0x7e10f043eULL
                                                          : 0x8ca97c42ULL))
                                                        : 
                                                       ((2U 
                                                         & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__15__ch))
                                                         ? 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__15__ch))
                                                          ? 0x78217043eULL
                                                          : 0x3a211111fULL)
                                                         : 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__15__ch))
                                                          ? 0x11842108eULL
                                                          : 0x3a318c62eULL))))
                                                      : 0ULL)
                                                     : 
                                                    ((0x10U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__15__ch))
                                                      ? 0ULL
                                                      : 
                                                     ((8U 
                                                       & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__15__ch))
                                                       ? 0ULL
                                                       : 
                                                      ((4U 
                                                        & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__15__ch))
                                                        ? 
                                                       ((2U 
                                                         & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__15__ch))
                                                         ? 0ULL
                                                         : 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__15__ch))
                                                          ? 0ULL
                                                          : 0x86f9880ULL))
                                                        : 
                                                       ((2U 
                                                         & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__15__ch))
                                                         ? 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__15__ch))
                                                          ? 0x8cfb080ULL
                                                          : 0x108427dc4ULL)
                                                         : 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__15__ch))
                                                          ? 0x11df21084ULL
                                                          : 0ULL))))))));
                                        vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__10__bitmap 
                                            = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__15__Vfuncout;
                                        vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__10__bitmap_index 
                                            = (0x3ffU 
                                               & (((IData)(0x22U) 
                                                   - 
                                                   ((IData)(5U) 
                                                    * (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__10__row))) 
                                                  - (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__10__glyph_col)));
                                        vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__10__Vfuncout 
                                            = ((0x22U 
                                                >= 
                                                (0x3fU 
                                                 & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__10__bitmap_index))) 
                                               & (IData)(
                                                         (vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__10__bitmap 
                                                          >> 
                                                          (0x3fU 
                                                           & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__10__bitmap_index)))));
                                    }
                                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__9__y 
                                        = vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y;
                                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__9__x 
                                        = vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x;
                                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__9__chars = 4U;
                                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__9__text[0U] = 0x42322001U;
                                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__9__text[1U] = 0U;
                                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__9__text[2U] = 0U;
                                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__9__text[3U] = 0U;
                                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__9__Vfuncout = 0U;
                                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__9__dx 
                                        = (0x3ffU & 
                                           ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__9__x) 
                                            - (IData)(0x1c0U)));
                                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__9__dy 
                                        = (0x3ffU & 
                                           ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__9__y) 
                                            - (IData)(0x90U)));
                                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__9__col 
                                        = (0x3ffU & 
                                           ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__9__dx) 
                                            >> 2U));
                                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__9__row 
                                        = (0x3ffU & 
                                           ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__9__dy) 
                                            >> 2U));
                                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__9__char_index 
                                        = (0x3ffU & 
                                           VL_DIV_III(10, (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__9__col), (IData)(6U)));
                                    vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__9__glyph_col 
                                        = (0x3ffU & 
                                           VL_MODDIV_III(10, (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__9__col), (IData)(6U)));
                                    if ((((((0x1c0U 
                                             <= (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__9__x)) 
                                            & (0x90U 
                                               <= (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__9__y))) 
                                           & (7U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__9__row))) 
                                          & (4U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__9__char_index))) 
                                         & (5U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__9__glyph_col)))) {
                                        vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__9__char_from_right 
                                            = (0x1fU 
                                               & (((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__9__chars) 
                                                   - (IData)(1U)) 
                                                  - (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__9__char_index)));
                                        vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__9__ch 
                                            = (0xffU 
                                               & (((0U 
                                                    == 
                                                    (0x18U 
                                                     & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__9__char_from_right) 
                                                        << 3U)))
                                                    ? 0U
                                                    : 
                                                   (vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__9__text[
                                                    ((IData)(1U) 
                                                     + 
                                                     (3U 
                                                      & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__9__char_from_right) 
                                                         >> 2U)))] 
                                                    << 
                                                    ((IData)(0x20U) 
                                                     - 
                                                     (0x18U 
                                                      & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__9__char_from_right) 
                                                         << 3U))))) 
                                                  | (vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__9__text[
                                                     (3U 
                                                      & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__9__char_from_right) 
                                                         >> 2U))] 
                                                     >> 
                                                     (0x18U 
                                                      & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__9__char_from_right) 
                                                         << 3U)))));
                                        vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__16__ch 
                                            = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__9__ch;
                                        vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__16__Vfuncout 
                                            = ((0x80U 
                                                & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__16__ch))
                                                ? 0ULL
                                                : (
                                                   (0x40U 
                                                    & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__16__ch))
                                                    ? 
                                                   ((0x20U 
                                                     & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__16__ch))
                                                     ? 0ULL
                                                     : 
                                                    ((0x10U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__16__ch))
                                                      ? 
                                                     ((8U 
                                                       & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__16__ch))
                                                       ? 
                                                      ((4U 
                                                        & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__16__ch))
                                                        ? 0ULL
                                                        : 
                                                       ((2U 
                                                         & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__16__ch))
                                                         ? 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__16__ch))
                                                          ? 0ULL
                                                          : 0x7c222221fULL)
                                                         : 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__16__ch))
                                                          ? 0x462a21084ULL
                                                          : 0x462a22a31ULL)))
                                                       : 
                                                      ((4U 
                                                        & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__16__ch))
                                                        ? 
                                                       ((2U 
                                                         & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__16__ch))
                                                         ? 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__16__ch))
                                                          ? 0x4631ad771ULL
                                                          : 0x46318c544ULL)
                                                         : 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__16__ch))
                                                          ? 0x46318c62eULL
                                                          : 0x7c8421084ULL))
                                                        : 
                                                       ((2U 
                                                         & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__16__ch))
                                                         ? 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__16__ch))
                                                          ? 0x3e107043eULL
                                                          : 0x7a31f5251ULL)
                                                         : 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__16__ch))
                                                          ? 0ULL
                                                          : 0x7a31f4210ULL))))
                                                      : 
                                                     ((8U 
                                                       & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__16__ch))
                                                       ? 
                                                      ((4U 
                                                        & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__16__ch))
                                                        ? 
                                                       ((2U 
                                                         & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__16__ch))
                                                         ? 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__16__ch))
                                                          ? 0x3a318c62eULL
                                                          : 0x47359c631ULL)
                                                         : 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__16__ch))
                                                          ? 0x4775ac631ULL
                                                          : 0x42108421fULL))
                                                        : 
                                                       ((2U 
                                                         & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__16__ch))
                                                         ? 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__16__ch))
                                                          ? 0x4654c5251ULL
                                                          : 0ULL)
                                                         : 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__16__ch))
                                                          ? 0x38842108eULL
                                                          : 0x4631fc631ULL)))
                                                       : 
                                                      ((4U 
                                                        & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__16__ch))
                                                        ? 
                                                       ((2U 
                                                         & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__16__ch))
                                                         ? 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__16__ch))
                                                          ? 0x3e10bc62fULL
                                                          : 0x7e10f4210ULL)
                                                         : 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__16__ch))
                                                          ? 0x7e10f421fULL
                                                          : 0x7a318c63eULL))
                                                        : 
                                                       ((2U 
                                                         & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__16__ch))
                                                         ? 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__16__ch))
                                                          ? 0x3e108420fULL
                                                          : 0x7a31f463eULL)
                                                         : 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__16__ch))
                                                          ? 0x3a31fc631ULL
                                                          : 0ULL))))))
                                                    : 
                                                   ((0x20U 
                                                     & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__16__ch))
                                                     ? 
                                                    ((0x10U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__16__ch))
                                                      ? 
                                                     ((8U 
                                                       & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__16__ch))
                                                       ? 
                                                      ((4U 
                                                        & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__16__ch))
                                                        ? 0ULL
                                                        : 
                                                       ((2U 
                                                         & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__16__ch))
                                                         ? 0ULL
                                                         : 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__16__ch))
                                                          ? 0x3a317842eULL
                                                          : 0x3a317462eULL)))
                                                       : 
                                                      ((4U 
                                                        & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__16__ch))
                                                        ? 
                                                       ((2U 
                                                         & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__16__ch))
                                                         ? 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__16__ch))
                                                          ? 0x7c2222108ULL
                                                          : 0x3a10f462eULL)
                                                         : 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__16__ch))
                                                          ? 0x7e10f043eULL
                                                          : 0x8ca97c42ULL))
                                                        : 
                                                       ((2U 
                                                         & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__16__ch))
                                                         ? 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__16__ch))
                                                          ? 0x78217043eULL
                                                          : 0x3a211111fULL)
                                                         : 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__16__ch))
                                                          ? 0x11842108eULL
                                                          : 0x3a318c62eULL))))
                                                      : 0ULL)
                                                     : 
                                                    ((0x10U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__16__ch))
                                                      ? 0ULL
                                                      : 
                                                     ((8U 
                                                       & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__16__ch))
                                                       ? 0ULL
                                                       : 
                                                      ((4U 
                                                        & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__16__ch))
                                                        ? 
                                                       ((2U 
                                                         & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__16__ch))
                                                         ? 0ULL
                                                         : 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__16__ch))
                                                          ? 0ULL
                                                          : 0x86f9880ULL))
                                                        : 
                                                       ((2U 
                                                         & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__16__ch))
                                                         ? 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__16__ch))
                                                          ? 0x8cfb080ULL
                                                          : 0x108427dc4ULL)
                                                         : 
                                                        ((1U 
                                                          & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__16__ch))
                                                          ? 0x11df21084ULL
                                                          : 0ULL))))))));
                                        vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__9__bitmap 
                                            = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__16__Vfuncout;
                                        vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__9__bitmap_index 
                                            = (0x3ffU 
                                               & (((IData)(0x22U) 
                                                   - 
                                                   ((IData)(5U) 
                                                    * (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__9__row))) 
                                                  - (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__9__glyph_col)));
                                        vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__9__Vfuncout 
                                            = ((0x22U 
                                                >= 
                                                (0x3fU 
                                                 & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__9__bitmap_index))) 
                                               & (IData)(
                                                         (vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__9__bitmap 
                                                          >> 
                                                          (0x3fU 
                                                           & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__9__bitmap_index)))));
                                    }
                                    if (((((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__9__Vfuncout) 
                                           | (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__10__Vfuncout)) 
                                          | (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__11__Vfuncout)) 
                                         | (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__12__Vfuncout))) {
                                        vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__color = 0xffffU;
                                    }
                                }
                            }
                        }
                    }
                } else {
                    if ((4U == (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__game__DOT__current_state))) {
                        vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__20__y 
                            = vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_y;
                        vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__20__x 
                            = vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_x;
                        vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__20__chars = 3U;
                        vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__20__text[0U] = 0x454e44U;
                        vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__20__text[1U] = 0U;
                        vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__20__text[2U] = 0U;
                        vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__20__text[3U] = 0U;
                        vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__20__Vfuncout = 0U;
                        vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__20__dx 
                            = (0x3ffU & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__20__x) 
                                         - (IData)(0xfcU)));
                        vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__20__dy 
                            = (0x3ffU & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__20__y) 
                                         - (IData)(0xd4U)));
                        vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__20__col 
                            = (0x3ffU & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__20__dx) 
                                         >> 3U));
                        vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__20__row 
                            = (0x3ffU & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__20__dy) 
                                         >> 3U));
                        vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__20__char_index 
                            = (0x3ffU & VL_DIV_III(10, (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__20__col), (IData)(6U)));
                        vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__20__glyph_col 
                            = (0x3ffU & VL_MODDIV_III(10, (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__20__col), (IData)(6U)));
                        if ((((((0xfcU <= (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__20__x)) 
                                & (0xd4U <= (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__20__y))) 
                               & (7U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__20__row))) 
                              & (3U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__20__char_index))) 
                             & (5U > (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__20__glyph_col)))) {
                            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__20__char_from_right 
                                = (0x1fU & (((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__20__chars) 
                                             - (IData)(1U)) 
                                            - (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__20__char_index)));
                            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__20__ch 
                                = (0xffU & (((0U == 
                                              (0x18U 
                                               & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__20__char_from_right) 
                                                  << 3U)))
                                              ? 0U : 
                                             (vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__20__text[
                                              ((IData)(1U) 
                                               + (3U 
                                                  & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__20__char_from_right) 
                                                     >> 2U)))] 
                                              << ((IData)(0x20U) 
                                                  - 
                                                  (0x18U 
                                                   & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__20__char_from_right) 
                                                      << 3U))))) 
                                            | (vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__20__text[
                                               (3U 
                                                & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__20__char_from_right) 
                                                   >> 2U))] 
                                               >> (0x18U 
                                                   & ((IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__20__char_from_right) 
                                                      << 3U)))));
                            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__21__ch 
                                = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__20__ch;
                            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__21__Vfuncout 
                                = ((0x80U & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__21__ch))
                                    ? 0ULL : ((0x40U 
                                               & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__21__ch))
                                               ? ((0x20U 
                                                   & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__21__ch))
                                                   ? 0ULL
                                                   : 
                                                  ((0x10U 
                                                    & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__21__ch))
                                                    ? 
                                                   ((8U 
                                                     & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__21__ch))
                                                     ? 
                                                    ((4U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__21__ch))
                                                      ? 0ULL
                                                      : 
                                                     ((2U 
                                                       & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__21__ch))
                                                       ? 
                                                      ((1U 
                                                        & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__21__ch))
                                                        ? 0ULL
                                                        : 0x7c222221fULL)
                                                       : 
                                                      ((1U 
                                                        & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__21__ch))
                                                        ? 0x462a21084ULL
                                                        : 0x462a22a31ULL)))
                                                     : 
                                                    ((4U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__21__ch))
                                                      ? 
                                                     ((2U 
                                                       & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__21__ch))
                                                       ? 
                                                      ((1U 
                                                        & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__21__ch))
                                                        ? 0x4631ad771ULL
                                                        : 0x46318c544ULL)
                                                       : 
                                                      ((1U 
                                                        & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__21__ch))
                                                        ? 0x46318c62eULL
                                                        : 0x7c8421084ULL))
                                                      : 
                                                     ((2U 
                                                       & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__21__ch))
                                                       ? 
                                                      ((1U 
                                                        & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__21__ch))
                                                        ? 0x3e107043eULL
                                                        : 0x7a31f5251ULL)
                                                       : 
                                                      ((1U 
                                                        & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__21__ch))
                                                        ? 0ULL
                                                        : 0x7a31f4210ULL))))
                                                    : 
                                                   ((8U 
                                                     & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__21__ch))
                                                     ? 
                                                    ((4U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__21__ch))
                                                      ? 
                                                     ((2U 
                                                       & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__21__ch))
                                                       ? 
                                                      ((1U 
                                                        & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__21__ch))
                                                        ? 0x3a318c62eULL
                                                        : 0x47359c631ULL)
                                                       : 
                                                      ((1U 
                                                        & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__21__ch))
                                                        ? 0x4775ac631ULL
                                                        : 0x42108421fULL))
                                                      : 
                                                     ((2U 
                                                       & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__21__ch))
                                                       ? 
                                                      ((1U 
                                                        & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__21__ch))
                                                        ? 0x4654c5251ULL
                                                        : 0ULL)
                                                       : 
                                                      ((1U 
                                                        & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__21__ch))
                                                        ? 0x38842108eULL
                                                        : 0x4631fc631ULL)))
                                                     : 
                                                    ((4U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__21__ch))
                                                      ? 
                                                     ((2U 
                                                       & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__21__ch))
                                                       ? 
                                                      ((1U 
                                                        & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__21__ch))
                                                        ? 0x3e10bc62fULL
                                                        : 0x7e10f4210ULL)
                                                       : 
                                                      ((1U 
                                                        & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__21__ch))
                                                        ? 0x7e10f421fULL
                                                        : 0x7a318c63eULL))
                                                      : 
                                                     ((2U 
                                                       & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__21__ch))
                                                       ? 
                                                      ((1U 
                                                        & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__21__ch))
                                                        ? 0x3e108420fULL
                                                        : 0x7a31f463eULL)
                                                       : 
                                                      ((1U 
                                                        & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__21__ch))
                                                        ? 0x3a31fc631ULL
                                                        : 0ULL))))))
                                               : ((0x20U 
                                                   & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__21__ch))
                                                   ? 
                                                  ((0x10U 
                                                    & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__21__ch))
                                                    ? 
                                                   ((8U 
                                                     & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__21__ch))
                                                     ? 
                                                    ((4U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__21__ch))
                                                      ? 0ULL
                                                      : 
                                                     ((2U 
                                                       & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__21__ch))
                                                       ? 0ULL
                                                       : 
                                                      ((1U 
                                                        & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__21__ch))
                                                        ? 0x3a317842eULL
                                                        : 0x3a317462eULL)))
                                                     : 
                                                    ((4U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__21__ch))
                                                      ? 
                                                     ((2U 
                                                       & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__21__ch))
                                                       ? 
                                                      ((1U 
                                                        & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__21__ch))
                                                        ? 0x7c2222108ULL
                                                        : 0x3a10f462eULL)
                                                       : 
                                                      ((1U 
                                                        & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__21__ch))
                                                        ? 0x7e10f043eULL
                                                        : 0x8ca97c42ULL))
                                                      : 
                                                     ((2U 
                                                       & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__21__ch))
                                                       ? 
                                                      ((1U 
                                                        & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__21__ch))
                                                        ? 0x78217043eULL
                                                        : 0x3a211111fULL)
                                                       : 
                                                      ((1U 
                                                        & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__21__ch))
                                                        ? 0x11842108eULL
                                                        : 0x3a318c62eULL))))
                                                    : 0ULL)
                                                   : 
                                                  ((0x10U 
                                                    & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__21__ch))
                                                    ? 0ULL
                                                    : 
                                                   ((8U 
                                                     & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__21__ch))
                                                     ? 0ULL
                                                     : 
                                                    ((4U 
                                                      & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__21__ch))
                                                      ? 
                                                     ((2U 
                                                       & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__21__ch))
                                                       ? 0ULL
                                                       : 
                                                      ((1U 
                                                        & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__21__ch))
                                                        ? 0ULL
                                                        : 0x86f9880ULL))
                                                      : 
                                                     ((2U 
                                                       & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__21__ch))
                                                       ? 
                                                      ((1U 
                                                        & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__21__ch))
                                                        ? 0x8cfb080ULL
                                                        : 0x108427dc4ULL)
                                                       : 
                                                      ((1U 
                                                        & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__21__ch))
                                                        ? 0x11df21084ULL
                                                        : 0ULL))))))));
                            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__20__bitmap 
                                = vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__glyph__21__Vfuncout;
                            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__20__bitmap_index 
                                = (0x3ffU & (((IData)(0x22U) 
                                              - ((IData)(5U) 
                                                 * (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__20__row))) 
                                             - (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__20__glyph_col)));
                            vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__20__Vfuncout 
                                = ((0x22U >= (0x3fU 
                                              & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__20__bitmap_index))) 
                                   & (IData)((vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__20__bitmap 
                                              >> (0x3fU 
                                                  & (IData)(vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__20__bitmap_index)))));
                        }
                        if (vlTOPp->__Vfunc_DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__text_pixel__20__Vfuncout) {
                            vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__render__DOT__color = 0xffffU;
                        }
                    }
                }
            }
        }
    }
}

VL_INLINE_OPT void VDevelopmentBoard::_combo__TOP__4(VDevelopmentBoard__Syms* __restrict vlSymsp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDevelopmentBoard::_combo__TOP__4\n"); );
    VDevelopmentBoard* const __restrict vlTOPp VL_ATTR_UNUSED = vlSymsp->TOPp;
    // Body
    vlTOPp->rgb = (((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__rst_n) 
                    & ((((0x90U <= (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__scan__DOT__cnt_h)) 
                         & (0x310U > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__scan__DOT__cnt_h))) 
                        & (0x23U <= (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__scan__DOT__cnt_v))) 
                       & (0x203U > (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__scan__DOT__cnt_v))))
                    ? (IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__pix_data)
                    : 0U);
    vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__btn_n 
        = (((IData)(vlTOPp->B5) << 3U) | (((IData)(vlTOPp->B4) 
                                           << 2U) | 
                                          (((IData)(vlTOPp->B3) 
                                            << 1U) 
                                           | (IData)(vlTOPp->B2))));
}

VL_INLINE_OPT void VDevelopmentBoard::_sequent__TOP__5(VDevelopmentBoard__Syms* __restrict vlSymsp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDevelopmentBoard::_sequent__TOP__5\n"); );
    VDevelopmentBoard* const __restrict vlTOPp VL_ATTR_UNUSED = vlSymsp->TOPp;
    // Body
    vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__rst_n 
        = (1U & ((IData)(vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__reset_pipe) 
                 >> 1U));
}

void VDevelopmentBoard::_eval(VDevelopmentBoard__Syms* __restrict vlSymsp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDevelopmentBoard::_eval\n"); );
    VDevelopmentBoard* const __restrict vlTOPp VL_ATTR_UNUSED = vlSymsp->TOPp;
    // Body
    if ((((IData)(vlTOPp->clk) & (~ (IData)(vlTOPp->__Vclklast__TOP__clk))) 
         | ((~ (IData)(vlTOPp->reset)) & (IData)(vlTOPp->__Vclklast__TOP__reset)))) {
        vlTOPp->_sequent__TOP__1(vlSymsp);
    }
    if ((((~ (IData)(vlTOPp->__VinpClk__TOP__DevelopmentBoard__DOT__maze_top_inst__DOT__rst_n)) 
          & (IData)(vlTOPp->__Vclklast__TOP____VinpClk__TOP__DevelopmentBoard__DOT__maze_top_inst__DOT__rst_n)) 
         | ((IData)(vlTOPp->clk) & (~ (IData)(vlTOPp->__Vclklast__TOP__clk))))) {
        vlTOPp->_sequent__TOP__2(vlSymsp);
    }
    vlTOPp->_combo__TOP__4(vlSymsp);
    if ((((IData)(vlTOPp->clk) & (~ (IData)(vlTOPp->__Vclklast__TOP__clk))) 
         | ((~ (IData)(vlTOPp->reset)) & (IData)(vlTOPp->__Vclklast__TOP__reset)))) {
        vlTOPp->_sequent__TOP__5(vlSymsp);
    }
    // Final
    vlTOPp->__Vclklast__TOP__clk = vlTOPp->clk;
    vlTOPp->__Vclklast__TOP__reset = vlTOPp->reset;
    vlTOPp->__Vclklast__TOP____VinpClk__TOP__DevelopmentBoard__DOT__maze_top_inst__DOT__rst_n 
        = vlTOPp->__VinpClk__TOP__DevelopmentBoard__DOT__maze_top_inst__DOT__rst_n;
    vlTOPp->__VinpClk__TOP__DevelopmentBoard__DOT__maze_top_inst__DOT__rst_n 
        = vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__rst_n;
}

VL_INLINE_OPT QData VDevelopmentBoard::_change_request(VDevelopmentBoard__Syms* __restrict vlSymsp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDevelopmentBoard::_change_request\n"); );
    VDevelopmentBoard* const __restrict vlTOPp VL_ATTR_UNUSED = vlSymsp->TOPp;
    // Body
    return (vlTOPp->_change_request_1(vlSymsp));
}

VL_INLINE_OPT QData VDevelopmentBoard::_change_request_1(VDevelopmentBoard__Syms* __restrict vlSymsp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDevelopmentBoard::_change_request_1\n"); );
    VDevelopmentBoard* const __restrict vlTOPp VL_ATTR_UNUSED = vlSymsp->TOPp;
    // Body
    // Change detection
    QData __req = false;  // Logically a bool
    __req |= ((vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__rst_n ^ vlTOPp->__Vchglast__TOP__DevelopmentBoard__DOT__maze_top_inst__DOT__rst_n));
    VL_DEBUG_IF( if(__req && ((vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__rst_n ^ vlTOPp->__Vchglast__TOP__DevelopmentBoard__DOT__maze_top_inst__DOT__rst_n))) VL_DBG_MSGF("        CHANGE: /media/sf_ShareFolder/FINAL_PROJECT_BOARD_TEST/RTL/maze_top.v:32: DevelopmentBoard.maze_top_inst.rst_n\n"); );
    // Final
    vlTOPp->__Vchglast__TOP__DevelopmentBoard__DOT__maze_top_inst__DOT__rst_n 
        = vlTOPp->DevelopmentBoard__DOT__maze_top_inst__DOT__rst_n;
    return __req;
}

#ifdef VL_DEBUG
void VDevelopmentBoard::_eval_debug_assertions() {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDevelopmentBoard::_eval_debug_assertions\n"); );
    // Body
    if (VL_UNLIKELY((clk & 0xfeU))) {
        Verilated::overWidthError("clk");}
    if (VL_UNLIKELY((reset & 0xfeU))) {
        Verilated::overWidthError("reset");}
    if (VL_UNLIKELY((B2 & 0xfeU))) {
        Verilated::overWidthError("B2");}
    if (VL_UNLIKELY((B3 & 0xfeU))) {
        Verilated::overWidthError("B3");}
    if (VL_UNLIKELY((B4 & 0xfeU))) {
        Verilated::overWidthError("B4");}
    if (VL_UNLIKELY((B5 & 0xfeU))) {
        Verilated::overWidthError("B5");}
}
#endif  // VL_DEBUG
