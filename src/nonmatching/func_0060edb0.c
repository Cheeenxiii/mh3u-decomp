/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0099889c(s32, u16, s32);
extern s32 data_00b049e0;
extern s32 data_00c43360;

s32 func_0060edb0(s32 arg1) {
    s32 temp_r0;
    s32 temp_r2;
    u16 temp_r1;

    if (arg1 >= 0x17) {
        goto fail;
    }
    temp_r1 = ((u16 *)&data_00b049e0)[arg1];
    temp_r2 = (temp_r1 - 0xFF00) - 0xFF;
    if (temp_r2 != 0) {
        temp_r0 = func_0099889c(data_00c43360, temp_r1, temp_r2);
        if (temp_r0 == 0) {
            return temp_r0;
        }
    }
    return 1;
fail:
    return 0;
}
