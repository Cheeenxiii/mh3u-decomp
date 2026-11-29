/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uEm032.h"

s32 uEm032_isNinshikiFlag(uEm032 *this, u32 arg1) {
    s32 temp_r1;
    s32 var_r0;
    u8 *temp_r0;

    temp_r0 = (u8 *)this + 0x1800;
    if (arg1 >= 4U) {
        temp_r1 = arg1 - 4;
        if (temp_r1 >= 2) {
            return 0;
        }
        var_r0 = (*(u8 *)((u8 *)((*(void **)((u8 *)(temp_r0) + 0x248))) + 0x2C7)) & (1 << temp_r1);
        if (var_r0 != 0) {
            goto block_6;
        }
        return var_r0;
    }
    var_r0 = (*(u8 *)((u8 *)((*(void **)((u8 *)(temp_r0) + 0x248))) + 0x2C5)) & (1 << arg1);
    if (var_r0 != 0) {
block_6:
        var_r0 = 1;
    }
    return var_r0;
}
