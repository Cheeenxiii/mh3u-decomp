/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_002a2c48(u8 *, s32);

void func_002a2a5c(u8 *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r1;
    s32 var_r0;

    if ((s32) (*(s32 *)((u8 *)(arg0) + 0x44)) <= 0) {
        return;
    }
    (*(s32 *)((u8 *)(arg0) + 0x54)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x54)) + arg1);
    temp_r0 = func_002a2c48(arg0, (*(s32 *)((u8 *)(arg0) + 0x50)));
    temp_r1 = (*(s32 *)((u8 *)(arg0) + 0x54));
    if (temp_r1 < 0) {
        var_r0 = temp_r0 - 1;
        /* Duplicate return node #7. Try simplifying control flow for better match */
        (*(s32 *)((u8 *)(arg0) + 0x54)) = var_r0;
        return;
    }
    if (temp_r0 <= temp_r1) {
        var_r0 = 0;
        (*(s32 *)((u8 *)(arg0) + 0x54)) = var_r0;
    }
}
