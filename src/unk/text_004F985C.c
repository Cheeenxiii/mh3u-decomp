// armcc build 791, flag set 5, unit nonmatching/initBuffer_004f985c.c
/* Not matching yet: equivalent code, a few instructions differ. */
/* name: initBuffer */
#include "types.h"

s32 allocEntry(s32, u32);

s32 initBuffer_004f985c(u8 *arg0, s32 arg1, u32 arg2, s32 arg3) {
    s32 temp_r0;
    s32 var_r0;
    s8 *var_r0_2;
    u32 var_r1;

    (*(s32 *)((u8 *)(arg0) + 0x18)) = arg1;
    (*(u32 *)((u8 *)(arg0) + 0x20)) = arg2;
    var_r0 = allocEntry(arg1, (u32) (arg2 + 0xF) >> 4);
    (*(s32 *)((u8 *)(arg0) + 0x1C)) = var_r0;
    if (var_r0 != 0) {
        if ((arg3 != 0) && (arg2 != 0)) {
            var_r0_2 = (s8 *)(var_r0 - 1);
            if (arg2 & 1) {
                var_r0_2 += 1;
                *var_r0_2 = 0;
            }
            var_r1 = arg2 >> 1;
            while (var_r1 != 0) {
                var_r0_2 += 1;
                *var_r0_2 = 0;
                var_r1 -= 1;
                var_r0_2 += 1;
                *var_r0_2 = 0;
            }
        }
        temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x18));
        (*(s32 *)((u8 *)(arg0) + 8)) = temp_r0;
        (*(s32 *)((u8 *)(arg0) + 0x14)) = temp_r0;
        var_r0 = 1;
    }
    return var_r0;
}
