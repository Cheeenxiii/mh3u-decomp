/* Not matching yet: equivalent code, a few instructions differ. */
/* name: setTargetJoint */
#include "types.h"

s32 func_0057ab4c(u32 arg0);
s32 func_0058e1e0(u8 *self, s32 a);
u32 func_00590c80(s32, s32);
s32 func_008b075c(u8 *, s32);
s32 func_008d5810(u8 *, u16, s32);
s32 func_0091ad20(u8 *, s32, s32, u16);
s32 func_00a39894(u8 *arg0);
s32 uPlayerTest_getJointIndex(u8 *, s32);
extern s32 data_00c3b978;

u8 func_0078c6f8(s32 arg0, u8 *arg1) {
    u8 sp0[28];
    u16 temp_r0;
    u16 var_r0_2;
    u8 var_r0;
    u8 var_r4;
    u8 var_r7;
    u8 *temp_r5;
    u8 *temp_r6;
    s32 temp;

    temp_r6 = (u8 *)(arg0 + 0x1C00);
    if (arg1 != NULL) {
        temp_r5 = *(u8 **)(arg1 + 0xD5C);
        if (temp_r5 != NULL) {
            if (temp_r5[0] != 0) {
                if (temp_r5[0x3E] != 8) {
                    if (func_00a39894(arg1) != 0) {
                        if ((func_0058e1e0((u8 *)data_00c3b978, 0) == 0) && (func_008b075c(arg1, 0x5B) == 0)) {
                            if (uPlayerTest_getJointIndex(arg1, 0xB7) > 0) {
                                *(u16 *)(temp_r6 + 0x26C) = 0xB7;
                                goto block_27;
                            }
                            if (uPlayerTest_getJointIndex(arg1, 0x410) > 0) {
                                var_r0_2 = 0x410;
                                goto block_26;
                            }
                            if (uPlayerTest_getJointIndex(arg1, 0x40A) > 0) {
                                *(u16 *)(temp_r6 + 0x26C) = 0x40A;
                                goto block_27;
                            }
                            var_r7 = 0;
                            var_r4 = 0;
                            do {
                                temp_r0 = *(u16 *)(temp_r5 + var_r4 * 4 + 0x4D0);
                                if ((temp_r0 != 0) && (temp_r0 != 1) && (temp_r0 != 0x403)) {
                                    temp = func_0057ab4c(temp_r0);
                                    if (*(u8 *)(temp + 1) < 3) {
                                        sp0[var_r7] = var_r4;
                                        var_r7 = (var_r7 + 1) & 0xFF;
                                    }
                                }
                                var_r4 = (var_r4 + 1) & 0xFF;
                            } while (var_r4 < 0x18);
                            if (var_r7 != 0) {
                                var_r0_2 = *(u16 *)(temp_r5 + sp0[func_00590c80(data_00c3b978, 0) % var_r7] * 4 + 0x4D0);
block_26:
                                *(u16 *)(temp_r6 + 0x26C) = var_r0_2;
block_27:
                                *(u8 **)(temp_r6 + 0x270) = arg1;
                                func_008d5810(arg1, *(u16 *)(temp_r6 + 0x26C), -1);
                                func_0091ad20(arg1, 2, 0x1B, *(u16 *)(temp_r6 + 0x26C));
                                return 1;
                            }
                            return 0;
                        }
                        return 0;
                    }
                    return 0;
                }
                return 0;
            }
            return 0;
        }
    }
    return 0;
}
