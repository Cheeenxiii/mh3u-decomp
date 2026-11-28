/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u32 data_00caa1dc;
extern u32 data_00caa1e0;

void func_00ab8304(void) {
    u32 var_r0;

    var_r0 = data_00caa1dc;
    if (var_r0 < (u32) data_00caa1e0) {
        (*(s32 *)((u8 *)(var_r0) + 0)) = 1;
        (*(s32 *)((u8 *)(var_r0) + 4)) = 0xF0111;
        var_r0 = var_r0 + 4 + 4;
        data_00caa1dc = var_r0;
    }
    if (var_r0 < (u32) data_00caa1e0) {
        (*(s32 *)((u8 *)(var_r0) + 0)) = 1;
        (*(s32 *)((u8 *)(var_r0) + 4)) = 0xF0110;
        data_00caa1dc = var_r0 + 4 + 4;
    }
}
