/* Not matching yet: equivalent code, a few instructions differ. */
/* name: sEnemy_searchTargetEnemy */
#include "game/sEnemy.h"
#include "types.h"

s32 func_005bd81c(void *self, s32 a, s32 b);
u8 func_0069d558(u8 *arg0);
s32 func_0083582c(s32 arg0);
extern s32 data_00c30538;

s32 sEnemy_searchTargetEnemy_005c13f8(s32 arg0, u8 *arg1, s32 arg2, s32 arg3) {
    s32 sp0;
    s32 temp_r1_2;
    s32 var_r0_3;
    s32 var_r8;
    u8 *temp_r1_3;
    u8 *var_r0_2;
    u8 *var_r4;
    u8 temp_r0_2;
    u8 temp_r7_2;
    u8 var_r0;
    u8 var_r1;
    u8 *temp_fp;
    u8 *temp_r0;
    u8 *temp_r0_3;
    u8 *temp_r1;
    u8 *temp_r4;
    u8 *temp_r7;

    sp0 = 2;
    temp_fp = *(u8 **)(&data_00c30538 + (*arg1 * 4));
    if ((temp_fp != NULL) && ((*(u8 *)(temp_fp + 2)) != 0)) {
        var_r8 = 0;
loop_4:
        temp_r0 = (u8 *)(arg0 + (var_r8 * 4));
        temp_r1 = *(u8 **)(temp_r0 + 0x14);
        if (temp_r1 != NULL) {
            temp_r1_2 = (*(s32 *)(temp_r1 + 4)) & 7;
            if ((temp_r1_2 != 2) && (temp_r1_2 != 1)) {
                *(u8 **)(temp_r0 + 0x14) = NULL;
                temp_r1 = NULL;
            }
        }
        temp_r4 = *(u8 **)(temp_r0 + 0x14);
        if ((temp_r4 != NULL) && (func_0083582c((s32)temp_r4) == 0)) {
            temp_r0_2 = *(u8 *)(temp_r4 + 0xE3F);
            if ((temp_r0_2 != 0xB) && (temp_r0_2 != 0xE)) {
                if ((arg3 == 1) && (*(u8 *)(temp_r4 + 0xD63) == 3)) {
                    if (func_0069d558(temp_r4) == 0) {
                        goto block_19;
                    }
                    goto block_44;
                }
block_19:
                if (!((*(u8 *)(temp_fp + 2)) & ~(*(u32 *)(temp_r4 + 0xDEC))) && (*(u8 *)(temp_r4 + 0xD63) != *(u8 *)(temp_fp + 1))) {
                    temp_r7_2 = *(u8 *)(temp_r4 + 0xE3B);
                    if (temp_r7_2 == arg2) {
                        sp0 = 0;
                    } else {
                        temp_r0_3 = *(u8 **)(&data_00c30538 + (*arg1 * 4));
                        if ((temp_r0_3 != NULL) && (var_r4 = *(u8 **)(temp_r0_3 + 8), (var_r4 != NULL)) && (var_r0 = *var_r4, (var_r0 != 0xFF))) {
loop_28:
                            if (func_005bd81c((void *)arg0, *(u8 *)(arg1 + 0x17), var_r0) != 0) {
                                if ((*var_r4) != 0xFF) {
                                    var_r0_2 = *(u8 **)(var_r4 + 4);
                                    var_r1 = *var_r0_2;
                                    if (var_r1 != 0xFF) {
loop_31:
                                        if (var_r1 != arg2) {
                                            var_r0_2 += 8;
                                            var_r1 = *var_r0_2;
                                            if (var_r1 == 0xFF) {

                                            } else {
                                                goto loop_31;
                                            }
                                        } else if ((var_r1 != 0xFF) && (var_r0_2 != NULL)) {
                                            temp_r1_3 = *(u8 **)(var_r0_2 + 4);
                                            var_r0_3 = 0;
                                            if (*temp_r1_3 != 0xFF) {
loop_41:
                                                if (*(temp_r1_3 + var_r0_3) == temp_r7_2) {
                                                    sp0 = 1;
                                                } else {
                                                    var_r0_3 += 1;
                                                    if (*(temp_r1_3 + var_r0_3) != 0xFF) {
                                                        goto loop_41;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                var_r4 += 8;
                                var_r0 = *var_r4;
                                if (var_r0 == 0xFF) {

                                } else {
                                    goto loop_28;
                                }
                            }
                        }
                        goto block_44;
                    }
                } else {
                    goto block_44;
                }
            } else {
                goto block_44;
            }
        } else {
block_44:
            var_r8 += 1;
            if (var_r8 < 0x20) {
                goto loop_4;
            }
        }
    }
    return sp0;
}
