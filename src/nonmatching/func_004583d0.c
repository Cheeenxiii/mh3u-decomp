/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00328d70(u8 *, u8 *, s32);

s32 func_004583d0(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r1;
    s32 var_r2;
    u16 temp_r3;
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0x68));
    temp_r3 = (*(u16 *)((u8 *)(temp_r0) + 0x68));
    if (((s32) temp_r3 > arg1) && ((s32) (*(u16 *)((u8 *)(temp_r0) + 0x6C)) > arg2)) {
        var_r1 = (*(s32 *)((u8 *)(temp_r0) + 0x84)) + (((arg2 * temp_r3) + arg1) * 8);
    } else {
        var_r1 = 0;
    }
    var_r2 = func_00328d70(temp_r0, (u8 *)var_r1, 0);
    var_r1 = *(s32 *)(arg0 + 0x6C);
    return *(s32 *)((arg0 + 0x6C) + 8) + ((var_r1 + ((var_r2 * 0x58) + ((arg3 * 2) + 0xC))) << 5);
}
