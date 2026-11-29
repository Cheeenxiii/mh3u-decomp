/* Not matching yet: equivalent code, a few instructions differ. */
/* name: getItemIds */
#include "types.h"

void clear_00a441a4(u8 *);
s32 collectValidIds(s32, s32, u16 *, s32);
s32 func_00894d64(s32, s32);
s32 func_00894e7c(s32);
extern s32 data_00c40738;

s32 func_0057db30(s32 arg0, u8 *arg2) {
    u16 sp0;
    u16 sp2;
    u16 sp4;
    u16 sp6;
    u16 sp8;
    u16 spA;
    u16 spC;
    u16 spE;
    u16 *temp_r7;
    u16 *temp_r7_2;
    u16 *temp_r7_3;
    s32 var_r0;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r4_3;
    s32 var_r5;
    s32 var_r8;
    s32 var_r1;

    sp0 = 0;
    sp2 = 0;
    sp4 = 0;
    sp6 = 0;
    sp8 = 0;
    spA = 0;
    spC = 0;
    spE = 0;
    var_r5 = 0;
    func_00894d64(data_00c40738, arg0);
    collectValidIds(data_00c40738, arg0, &sp0, 1);
    var_r0 = 0;
    if (sp0 != 0) {
        sp8 = sp0;
        var_r0 = 1;
    }
    if ((sp2 != 0) && (var_r0 < 3)) {
        temp_r7 = &sp8 + var_r0;
        var_r0 += 1;
        *temp_r7 = sp2;
    }
    if ((sp4 != 0) && (var_r0 < 3)) {
        temp_r7 = &sp8 + var_r0;
        var_r0 += 1;
        *temp_r7 = sp4;
    }
    if ((sp6 != 0) && (var_r0 < 3)) {
        temp_r7 = &sp8 + var_r0;
        var_r0 += 1;
        *temp_r7 = sp6;
    }
    if (arg2 != NULL) {
        clear_00a441a4(arg2);
    }
    var_r4 = 0;
    do {
        temp_r7 = &sp8 + var_r4;
        if ((*temp_r7 != 0) && (func_00894e7c(data_00c40738) == 3)) {
            var_r5 |= 0x10;
            if (arg2 != NULL) {
                *(u16 *)(arg2 + 8) = *temp_r7;
            }
        }
        var_r4 += 1;
    } while (var_r4 < 3);
    var_r4_2 = 0;
    do {
        temp_r7_2 = &sp8 + var_r4_2;
        if ((*temp_r7_2 != 0) && (func_00894e7c(data_00c40738) == 2)) {
            var_r5 |= 8;
            if (arg2 != NULL) {
                *(u16 *)(arg2 + 6) = *temp_r7_2;
            }
        }
        var_r4_2 += 1;
    } while (var_r4_2 < 3);
    var_r8 = 0;
    var_r4_3 = 0;
    do {
        temp_r7_3 = &sp8 + var_r4_3;
        if ((*temp_r7_3 != 0) && (func_00894e7c(data_00c40738) == 1)) {
            if (var_r8 == 0) {
                if (var_r5 & 8) {
                    var_r5 |= 4;
                    if (arg2 != NULL) {
                        *(u16 *)(arg2 + 4) = *temp_r7_3;
                    }
                } else {
                    var_r5 |= 1;
                    var_r8 = 1;
                    if (arg2 != NULL) {
                        *(u16 *)(arg2 + 0) = *temp_r7_3;
                    }
                }
            } else if (var_r8 == 1) {
                var_r5 |= 2;
                var_r8 = 2;
                if (arg2 != NULL) {
                    *(u16 *)(arg2 + 2) = *temp_r7_3;
                }
            } else if (var_r8 == 2) {
                var_r5 |= 4;
                var_r8 = 3;
                if (arg2 != NULL) {
                    *(u16 *)(arg2 + 4) = *temp_r7_3;
                }
            }
        }
        var_r4_3 += 1;
    } while (var_r4_3 < 3);
    return var_r5;
}
