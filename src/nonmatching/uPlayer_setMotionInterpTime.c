/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0019acb0();
s32 func_0090772c(s32);
s32 func_0091a280(s32, s32);

s32 uPlayer_setMotionInterpTime(s32 arg0, s32 arg1) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 var_r0;
    s32 var_r4;

    var_r4 = 2;
    var_r0 = func_0019acb0();
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    temp_r1 = arg1 - 0x41C;
    if (arg1 != 0x41C) {
        if (arg1 < 0x41C) {
            temp_r1_2 = arg1 - 0x3F1;
            if (arg1 != 0x3F1) {
                if (arg1 < 0x3F1) {
                    temp_r1_3 = (arg1 - 0x300) - 0xEA;
                    if (temp_r1_3 != 0) {
                        if (temp_r1_3 == 1) {
                            if (func_0091a280(arg0, 1) == 0) {
                                goto block_19;
                            }
                        } else {
                            goto block_18;
                        }
                    } else {
                        goto block_21;
                    }
                } else if (temp_r1_2 != 9) {
                    if (temp_r1_2 == 0x2A) {
block_21:
                        if (var_r0 != 1) {
                            goto block_19;
                        }
                    } else {
block_18:
                        if (func_0090772c(arg0) != 0) {
                            goto block_19;
                        }
                    }
                } else {
                    goto block_29;
                }
            } else {
                goto block_27;
            }
        } else {
            switch (temp_r1) {
            case 0x12:
            case 0x4E:
block_29:
                if (func_0091a280(arg0, 1) != 0) {
                    goto block_19;
                }
                break;
            case 0x5:
block_27:
                if (func_0091a280(arg0, 1) == 0) {
                    goto block_19;
                }
                break;
            case 0x80:
                if (func_0091a280(arg0, 1) != 0) {
                    goto block_19;
                }
                break;
            }
        }
    } else if (func_0091a280(arg0, 1) == 0) {
block_19:
        var_r4 = 1;
    }
    return var_r4;
}
