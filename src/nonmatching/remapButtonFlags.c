/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00ca056c;

s32 remapButtonFlags(s32 arg1, s32 *arg2) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 var_r0;

    var_r0 = arg1;
    if (arg1 & 0x800) {
        temp_r1 = *arg2 + 1;
        *arg2 = temp_r1;
        if (*(&data_00ca056c + (((u32) (temp_r1 << 0x14) >> 0x14) * 4)) & 1) {
            var_r0 |= 0x200;
        }
    }
    if (var_r0 & 0x400) {
        temp_r1_2 = *arg2 + 1;
        *arg2 = temp_r1_2;
        if (*(&data_00ca056c + (((u32) (temp_r1_2 << 0x14) >> 0x14) * 4)) & 1) {
            var_r0 |= 0x100;
        }
    }
    return var_r0;
}
