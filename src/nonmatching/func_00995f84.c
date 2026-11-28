/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s64 showErrorMessage(s32, s32, u32, s32);
extern s32 func_004e0550(s32, s32, u32, s32);
extern s32 func_00af1d08(s32);
extern s64 func_00af1d3c(s32);
extern s64 func_001030e4(s32, s32);
extern s32 func_00af1d70(s32);
extern s32 func_00af1da4(s32);
extern s32 func_00af1c68(s32);
extern s32 func_00af1ddc(s32);
extern s32 func_00af1e10(s32);
extern s32 func_00af1ca0(s32);

/* name: openFile */
s32 func_00995f84(s32 param_1, s32 param_2, u32 param_3, s32 param_4)
{
    s64 value;
    u32 status;

    if (param_4 == -1 && (param_3 ^ 0xffffffffU) == 0) {
        return -5;
    }

    value = showErrorMessage(param_1, param_3 ^ 0xffffffffU, param_3, param_4);
    status = func_004e0550(0x996098, (s32)(value >> 32), param_3, param_4);

    if ((status & 0x80000000U) == 0) {
        *(u8 *)(param_1 + 0x166) = 1;
        return 0;
    }

    if (func_00af1d08(status) != 0) {
        value = func_00af1d3c(status);
        if ((s32)value == 0) {
            return -14;
        }
        if ((s32)func_001030e4((s32)value, (s32)(value >> 32)) == 0) {
            return -6;
        }
        return -7;
    }

    if (func_00af1d70(status) != 0) {
        return -17;
    }
    if (func_00af1da4(status) != 0) {
        return -18;
    }
    if (func_00af1c68(status) != 0) {
        return -16;
    }
    if (func_00af1ddc(status) != 0) {
        if (func_00af1e10(status) != 0) {
            return -8;
        }
        if (func_00af1ca0(status) != 0) {
            return -7;
        }
    }
    return -11;
}
