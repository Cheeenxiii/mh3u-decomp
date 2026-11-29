/* Not matching yet: equivalent code, a few instructions differ. */
/* name: handleStateTransition */
#include "types.h"

s32 func_0082d1cc(s32);
s32 func_0082d430(s32, s32 *);
s32 func_0082fe88(s32, s32);
s32 func_00839968(s32);
s32 func_0083cbfc(s32);
s32 func_0083d18c(s32);
s32 func_0083db24(s32);
s32 func_008441c8(s32);
s32 func_00850088(s32);
s32 setState_0082a06c(s32, s32, s32);
s32 uEm041_getStaminaTblIdx(s32);
s32 uEm041_rotatePos(u8 *, s32);
s32 uEm066_applyDamage(s32, s32 *, s32, s32, s32);
s32 uEm066_resetScale(s32);
extern s32 data_00b0f238;

void func_007b194c(s32 arg0, s32 arg1) {
    u8 temp_r1;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r5;

    if (arg1 != 1) {
        if (arg1 == 2) {
            func_0083d18c(arg0);
            goto LAB_007b19c0;
        }
        if (arg1 != 3 && arg1 != 4) {
            goto LAB_007b19c0;
        }
    }
    func_0083d18c(arg0);
    uEm066_resetScale(arg0);
    func_0083db24(arg0);
    func_008441c8(arg0);
    func_00850088(arg0);
LAB_007b19c0:
    temp_r5 = (u8 *)arg0 + 0x1800;
    temp_r0 = *(u8 **)(temp_r5 + 0x248);
    temp_r1 = *(u8 *)(temp_r0 + 5);
    if (temp_r1 == 0) {
        *(u8 *)(temp_r0 + 5) = 1;
        func_0082fe88(arg0, 0);
        uEm066_applyDamage(arg0, &data_00b0f238, 0, 1, 0);
        if (uEm041_getStaminaTblIdx(arg0) != 0) {
            func_0083cbfc(arg0);
        } else {
            func_0083cbfc(arg0);
        }
        func_00839968(arg0);
        temp_r0_2 = *(u8 **)(temp_r5 + 0x248);
        uEm041_rotatePos(temp_r0_2 + 0x260, *(s32 *)(temp_r0_2 + 0x2AC));
        return;
    }
    if (temp_r1 != 1) {
        return;
    }
    if (func_0082d430(arg0, &data_00b0f238) == 0) {
        return;
    }
    if (arg1 == 3) {
        setState_0082a06c(arg0, 2, 0x1D);
        return;
    }
    if (arg1 == 4) {
        setState_0082a06c(arg0, 2, 0x1E);
        return;
    }
    func_0082d1cc(arg0);
}
