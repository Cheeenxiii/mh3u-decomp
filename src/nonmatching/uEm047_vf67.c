/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 checkStageChange(s32);
s32 func_008507e0(s32);
s32 func_00852450(s32, s32);
s32 func_00854b10(s32, s32, s32, s32, s32 *, s32, s32);
s32 func_0085554c(s32, s32);
s32 func_00a347bc(s32, u8);
extern s32 data_00c42554;
extern s32 data_00c6efd8;

s32 uEm047_vf67(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r0;

    if (func_00a347bc(data_00c42554, (*(u8 *)((u8 *)((*(void **)((u8 *)((arg0 + 0x1800)) + 0x248))) + 0xDA))) != 2) {
        return 0;
    }
    if (checkStageChange(arg0) == 0) {
        temp_r0 = func_00852450(arg0, 0xA);
        if (((temp_r0 != 1) && ((temp_r0 == 2) || (func_00854b10(arg0, 0x1D, 0xFF, arg1, &data_00c6efd8, 0, 0) != 0))) || (func_0085554c(arg0, arg1) != 0) || (var_r0 = func_008507e0(arg0), (var_r0 != 0))) {
            goto block_10;
        }
    } else {
block_10:
        var_r0 = 1;
    }
    return var_r0;
}
