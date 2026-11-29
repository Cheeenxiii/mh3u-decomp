/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateEmState */
#include "types.h"

s32 func_0082af84(s32, s16);
s32 func_0082b204(s32, s16);
s32 func_0082cdec(s32, s16);
s32 func_0082fa0c(s32, s16);
s32 func_00838c48(s32);
s32 func_0083bbd4(s32);
s32 func_008455d0(s32, s32);
s32 func_00846818(s32);
s32 func_00850300(s32);
s32 func_00850734(s32);
s32 func_00852f2c(s32, s32);
s32 uEm041_isHpLow(s32);
s32 uEm075_startFullPowerEffect(s32);
s32 updateCharge_0082f728(s32, s16);

s32 func_0083b0d8(s32 arg0) {
    s32 var_r0;
    s32 var_r5;
    s32 var_r6;
    s32 var_r7;
    s32 var_r8;
    u8 temp_r0;
    u8 *temp_r4;

    temp_r4 = (u8 *)(arg0 + 0x1800);
    var_r5 = 0;
    var_r6 = 0;
    var_r7 = 0;
    var_r8 = 0;
    if ((func_0082fa0c(arg0, (*(s16 *)((u8 *)((*(void **)((u8 *)(temp_r4) + 0x248))) + 0x874))) != 0) && (func_008455d0(arg0, 2) == 0)) {
        uEm075_startFullPowerEffect(arg0);
    }
    if (((func_0082cdec(arg0, (*(s16 *)((u8 *)((*(void **)((u8 *)(temp_r4) + 0x248))) + 0x872))) != 0) || (func_00852f2c(arg0, 1) != 0)) && (func_00850734(arg0) == 0)) {
        var_r5 = 1;
    }
    if (((func_0082af84(arg0, (*(s16 *)((u8 *)((*(void **)((u8 *)(temp_r4) + 0x248))) + 0x876))) != 0) || (func_00852f2c(arg0, 4) != 0)) && (func_00850734(arg0) == 0)) {
        var_r6 = 1;
    }
    if (((func_0082b204(arg0, (*(s16 *)((u8 *)((*(void **)((u8 *)(temp_r4) + 0x248))) + 0x87C))) != 0) || (func_00852f2c(arg0, 0x10) != 0)) && (func_00850734(arg0) == 0)) {
        var_r7 = 1;
    }
    if (((s32) (*(s16 *)((u8 *)((*(void **)((u8 *)(temp_r4) + 0x248))) + 0x87E)) > 0) && (func_00846818(arg0) != 0) && (func_00850734(arg0) == 0)) {
        var_r8 = 1;
    }
    if (((updateCharge_0082f728(arg0, (*(s16 *)((u8 *)((*(void **)((u8 *)(temp_r4) + 0x248))) + 0x878))) == 0) && (func_00852f2c(arg0, 8) == 0)) || (uEm041_isHpLow(arg0) == 0) || (func_00850734(arg0) != 0)) {
        if (var_r5 != 0) {
            if (func_008455d0(arg0, 9) == 0) {
                var_r0 = 1;
            } else {
                goto block_45;
            }
            return var_r0;
        }
        if (var_r6 != 0) {
            if (func_008455d0(arg0, 0xC) == 0) {
                var_r0 = 2;
            } else {
                goto block_45;
            }
            return var_r0;
        }
        if (var_r7 != 0) {
            if (func_008455d0(arg0, 0x18) == 0) {
                var_r0 = 4;
            } else {
                goto block_45;
            }
            return var_r0;
        }
        if ((var_r8 == 0) || (func_008455d0(arg0, 0x1D) != 0) || (func_0083bbd4(arg0) != 0) || (func_00850300(arg0) != 0) || (func_00838c48(arg0) != 0) || ((temp_r0 = (*(u8 *)((u8 *)((*(void **)((u8 *)(temp_r4) + 0x248))) + 0xDC)), (temp_r0 != 0)) && (temp_r0 != 2))) {
            goto block_45;
        }
        return 5;
    }
    if (func_008455d0(arg0, 8) == 0) {
        var_r0 = 3;
    } else {
block_45:
        var_r0 = 0;
    }
    return var_r0;
}
