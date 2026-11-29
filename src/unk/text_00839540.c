#include "types.h"

s32 isGaugeFull(s32 arg0, f32 farg0) {
    f32 var_s1;
    u8 temp_r1;
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)((arg0 + 0x1800)) + 0x248));
    var_s1 = (*(f32 *)((u8 *)(temp_r0) + 0x120));
    if ((*(s32 *)((u8 *)(temp_r0) + 0x11C)) == 1) {
        temp_r1 = (*(u8 *)((u8 *)(temp_r0) + 0xDC));
        if ((temp_r1 != 1) && (temp_r1 != 2)) {

        } else {
            var_s1 += farg0 * ((*(f32 *)((u8 *)(temp_r0) + 0x90)) * (*(f32 *)((u8 *)((temp_r0 + 0x90)) + 4)));
        }
    }
    if ((*(f32 *)((u8 *)(temp_r0) + 0x3C)) <= var_s1) {
        (*(f32 *)((u8 *)(temp_r0) + 0x3C)) = var_s1;
        return 1;
    }
    return 0;
}

s8 func_00839598(s32 arg0) {
    return (*(s8 *)((u8 *)((*(void **)((u8 *)((arg0 + 0x1800)) + 0x248))) + 0xEF));
}
