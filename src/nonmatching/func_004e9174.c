/* Not matching yet: equivalent code, a few instructions differ. */
/* name: initGUIElement */
#include "game/rGUI.h"
#include "types.h"

extern s32 func_004e9290(rGUI *this, s32 arg1, s32 arg2, s32 arg3);
extern s32 func_004e9328(rGUI *this);
extern s32 func_004e97e0(s32 *arg0, s32 *arg1);
extern s32 func_004e9818(s32 *arg0);
extern s32 func_00a2abfc(s32 *arg0);

s32 func_004e9174(rGUI *this, s32 arg1, s32 arg2, s8 arg3, u32 arg4, u32 arg5, u32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 argA) {
    s32 sp4[2];
    s32 spC[2];
    s32 temp;
    s32 var_r0;
    u32 uVar1;

    func_004e9818(spC);
    func_004e97e0(spC, (s32 *)((u8 *)this + 0x20));
    func_004e97e0(sp4, (s32 *)((u8 *)this + 0x20));
    if ((this->base.mAttr & 0x1000000) || func_00a2abfc(spC) == 0) {
        func_004e9328(this);
    }
    var_r0 = 0xE0E10BFD;
    if (arg1 != 0) {
        var_r0 = 0;
        this->base.mRefCount = arg1;
    }
    if (var_r0 >= 0) {
        this->base.mSize = arg2;
        *(s8 *)((u8 *)this + 0x34) = arg3;
        if (arg4 < 4) {
            var_r0 = 0;
            *(s8 *)((u8 *)this + 0x35) = (s8)arg4;
        } else {
            var_r0 = 0xE0E10BFD;
        }
        if (var_r0 >= 0) {
            *(s8 *)((u8 *)this + 0x6C) = (s8)arg5;
            *(s8 *)((u8 *)this + 0x6D) = (s8)arg6;
            if (arg6 > 1) {
                uVar1 = arg5;
            } else {
                uVar1 = arg6;
            }
            if (uVar1 < 2) {
                temp = func_004e9290(this, 2, arg8, arg7);
                if (temp >= 0) {
                    temp = func_004e9290(this, 4, argA, arg9);
                    if (temp >= 0) {
                        temp = 0;
                    }
                    return temp;
                }
                return temp;
            } else {
                var_r0 = 0xE0E10BEE;
            }
        }
        return var_r0;
    }
    return var_r0;
}
