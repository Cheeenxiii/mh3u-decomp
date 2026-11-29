/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00828828(s32, s32, u32, s32);
s32 func_0082d1cc(s32);
s32 func_0083336c(s32, s32);
s32 func_008357b0(s32, s32);
s32 func_0083cbf4(s32);
s32 func_00844a38(s32, s32, s32);
s32 setState_0082a06c(s32, s32, s32);
u8 uEm041_getStaminaTblIdx(s32);
s32 uEm066_calcHomingPos(s32, s32);
s32 uEm066_updateRate_007ac218(s32, s32);

/* name: updateEm066State */
void func_007a549c(s32 arg0, s32 arg1, u32 arg2) {
    u8 *temp_r4;
    u8 temp_r0;

    temp_r4 = (u8 *)arg0 + 0x1a48;
    temp_r0 = **(u8 **)(temp_r4);
    /* adjust: deref pointer then +5 */
    {
        u8 *p = *(u8 **)(temp_r4);
        temp_r0 = p[5];
    }
    if (temp_r0 == 0) {
        if (arg1 != 0) {
            func_00828828(arg0, 0xC8, 0, 0x18);
            if (uEm041_getStaminaTblIdx(arg0) != 0) {
                func_00844a38(arg0, 0, 0x23);
            } else {
                func_00844a38(arg0, 0, 7);
            }
        } else {
            func_00828828(arg0, 0xFD, 0, 0x18);
            if (uEm041_getStaminaTblIdx(arg0) != 0) {
                func_00844a38(arg0, 0, 0x22);
            } else {
                func_00844a38(arg0, 0, 4);
            }
        }
        {
            u8 *p = *(u8 **)(temp_r4);
            p[5] = p[5] + 1;
        }
        return;
    }
    if (temp_r0 == 1) {
        uEm066_calcHomingPos(arg0, 0);
        if (func_0083336c(arg0, 3) != 0) {
            func_008357b0(arg0, 0x16C);
        }
        uEm066_updateRate_007ac218(arg0, 1);
        if (arg2 >= 2U) {
            if (func_0083336c(arg0, 0) != 0) {
                u8 *p = *(u8 **)(temp_r4);
                p[5] = p[5] + 1;
                if (arg1 != 0) {
                    func_00828828(arg0, 0x101, 0, 0);
                    return;
                }
                func_00828828(arg0, 0x102, 0, 0);
                return;
            }
        } else {
            if (func_0083cbf4(arg0) != 0) {
                func_0082d1cc(arg0);
                return;
            }
        }
        return;
    }
    if (temp_r0 != 2) {
        return;
    }
    if (func_0083cbf4(arg0) != 0) {
        if (arg1 != 0) {
            setState_0082a06c(arg0, 7, 0xB7);
        } else {
            setState_0082a06c(arg0, 7, 0xB6);
        }
        {
            u8 *p = *(u8 **)(temp_r4);
            p[5] = p[5] + 1;
        }
    }
    return;
}
