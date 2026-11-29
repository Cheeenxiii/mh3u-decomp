#include "types.h"

void func_00237c04(u8 *arg0, u8 *arg1, s32 arg2) {
    s32 temp_r0_2;
    s32 var_r1;
    u32 temp_r0;
    u32 temp_r1;

    (*(void **)((u8 *)(arg0) + 0xAC)) = arg1;
    (*(s32 *)((u8 *)((arg0 + 0xAC)) + 4)) = arg2;
    var_r1 = 0;
    temp_r0 = (*(u32 *)((u8 *)(arg1) + 8));
    if ((temp_r0 >> 0x10) != 0) {
        var_r1 = (temp_r0 >> 0x10) << 6;
    }
    if ((u16) temp_r0 != 0) {
        var_r1 = var_r1 + ((u16) temp_r0 * 0x10) + 8;
    }
    if (var_r1 != 0) {
        temp_r0_2 = (*(s32 (**)(u8 *, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x48))(arg0, var_r1);
        (*(s32 *)((u8 *)(arg0) + 0xB4)) = temp_r0_2;
        temp_r1 = (*(u32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xAC))) + 8));
        if ((u16) temp_r1 != 0) {
            (*(s32 *)((u8 *)(arg0) + 0x94)) = (s32) (temp_r0_2 + ((temp_r1 >> 0x10) << 6));
        }
    }
}
