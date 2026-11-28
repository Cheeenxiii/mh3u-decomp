/* Not matching yet: equivalent code, a few instructions differ. */
/* name: checkSjisString */
#include "types.h"

s32 compareMemory(u8 *, s32 *, s32);
s32 strlen_00105564(u8 *);
extern s32 func_0097b8fc;

s32 checkSjisString(u8 *arg0, s32 arg1) {
    s32 sp0;
    s32 var_ip;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r1;
    s32 var_r2;
    s32 var_r2_2;
    s32 var_r3_2;
    s32 var_r6;
    u32 var_r0_3;
    u32 var_r5_3;
    u32 var_r8;
    u32 var_sb;
    u8 *temp_r0;
    u8 *var_r5;
    u8 temp_ip;
    u8 temp_r1;
    u8 temp_r1_2;
    u8 var_r3;
    u8 var_r5_2;

    var_r5 = arg0;
    var_r0 = arg1;
    var_r6 = 0;
    if (var_r0 < 0) {
        var_r0 = strlen_00105564(arg0);
    }
    temp_r0 = &var_r5[var_r0];
loop_3:
    if (var_r5 != temp_r0) {
        temp_r1 = *var_r5;
        if (temp_r1 != 0) {
            if ((u32) temp_r1 <= 0x7FU) {
                var_r5 += 1;
                goto loop_3;
            }
            goto block_10;
        }
        var_r6 = 1;
        var_r8 = 0;
        goto block_45;
    }
    var_r6 = 1;
block_10:
    var_r8 = 0;
    if (var_r6 == 0) {
        var_r1 = 0;
        var_r0_2 = 0;
        var_r3 = 0;
        var_r2 = 0;
loop_43:
        if (arg1 > var_r2) {
            if (var_r1 == 2) {
                goto block_45;
            }
            temp_ip = (*(u8 *)((u8 *)(&arg0[var_r2]) + 0));
            if (var_r2 != (arg1 - 1)) {
                var_r5_2 = (*(u8 *)((u8 *)(&arg0[var_r2]) + 1));
            } else {
                var_r5_2 = 0;
            }
            if (var_r1 != 0) {
                if (var_r1 == 1) {
                    goto block_35;
                }
            } else {
                var_r0_2 = 0;
                var_r3 = 0;
                if ((u32) temp_ip <= 0x7FU) {
                    var_r0_2 = 1;
                    var_r3 = 1;
                } else {
                    if ((u32) (temp_ip - 0x81) <= 0x1EU) {
                        if (((u32) (var_r5_2 - 0x40) > 0x3EU) && ((u32) (var_r5_2 - 0x80) > 0x7CU)) {
                            goto block_25;
                        }
                        goto block_31;
                    }
block_25:
                    if ((u32) (temp_ip - 0xA1) <= 0x3EU) {
                        var_r0_2 = 1;
                        var_r3 = 2;
                    } else if ((u32) (temp_ip - 0xE0) <= 0xFU) {
                        if (((u32) (var_r5_2 - 0x40) > 0x3EU) && ((u32) (var_r5_2 - 0x80) > 0x7CU)) {

                        } else {
block_31:
                            var_r0_2 = 2;
                            var_r3 = 3;
                        }
                    }
                }
                if (var_r0_2 != 0) {
                    var_r1 = 1;
                    if (var_r3 == 3) {
                        var_r8 += 2;
                    }
block_35:
                    var_r0_2 -= 1;
                    if (var_r0_2 == 0) {
                        var_r1 = 0;
                        if ((var_r3 == 3) && ((u32) (temp_ip - 0x40) >= 0x3FU) && ((u32) (temp_ip - 0x80) >= 0x7DU)) {
                            var_r1 = 2;
                            var_r8 = 0;
                        }
                    }
                } else {
                    var_r1 = 2;
                    var_r8 = 0;
                    var_r0_2 = -1;
                }
            }
            var_r2 += 1;
            goto loop_43;
        }
        if (var_r1 != 2) {
            var_r6 = 2;
        }
        var_r5_3 = 0;
        goto block_53;
    }
block_45:
    var_r5_3 = 0;
    if ((var_r6 != 0) && (var_r6 != 2)) {
        goto block_95;
    }
block_53:
    sp0 = func_0097b8fc;
    if (compareMemory(arg0, &sp0, 3) == 0) {
        var_ip = 1;
    } else {
        var_ip = 0;
    }
    var_r2_2 = 0;
    var_r0_3 = 0;
    var_sb = 0;
    if (var_ip != 0) {
        var_r3_2 = 3;
    } else {
        var_r3_2 = 0;
    }
loop_87:
    if (arg1 > var_r3_2) {
        if (var_r2_2 == 2) {
            goto block_95;
        }
        temp_r1_2 = arg0[var_r3_2];
        if (var_r2_2 != 0) {
            if (var_r2_2 == 1) {
                goto block_81;
            }
        } else {
            var_r0_3 = 0;
            if ((u32) temp_r1_2 <= 0x7FU) {
                var_r0_3 = 1;
            }
            if ((u32) (temp_r1_2 - 0xC0) <= 0x1FU) {
                var_r0_3 = 2;
                goto block_76;
            }
            if ((u32) (temp_r1_2 - 0xE0) <= 0xFU) {
                var_r0_3 = 3;
                goto block_76;
            }
            if ((u32) (temp_r1_2 - 0xF0) <= 7U) {
                var_r0_3 = 4;
                goto block_76;
            }
            if ((u32) (temp_r1_2 - 0xF8) <= 3U) {
                var_r0_3 = 5;
                goto block_76;
            }
            if ((u32) (temp_r1_2 - 0xFC) <= 1U) {
                var_r0_3 = 6;
block_76:
                var_sb = var_r0_3;
                goto block_79;
            }
            var_sb = var_r0_3;
            if (var_sb == 0) {
                var_r2_2 = 2;
                var_r5_3 = 0;
            } else {
block_79:
                var_r2_2 = 1;
            }
            var_r5_3 += var_r0_3;
block_81:
            if ((var_r0_3 < var_sb) && ((u32) (temp_r1_2 - 0x80) >= 0x40U)) {
                var_r2_2 = 2;
                var_r5_3 = 0;
            } else {
                var_r0_3 -= 1;
                if (var_r0_3 == 0) {
                    var_r2_2 = 0;
                }
            }
        }
        var_r3_2 += 1;
        goto loop_87;
    }
    if (var_r2_2 != 2) {
        if (var_ip != 0) {
            var_r6 = 3;
        } else {
            var_r6 = 4;
        }
        goto block_98;
    }
block_95:
    if ((var_r6 != 3) && (var_r6 != 4)) {

    } else {
block_98:
        if (var_r5_3 < var_r8) {
            var_r6 = 2;
        }
    }
    return var_r6;
}
