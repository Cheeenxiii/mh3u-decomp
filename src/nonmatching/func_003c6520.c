/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 requestEffect(s32, u8, s32, s32, s32, s32);

void func_003c6520(u8 *arg0, s32 arg1) {
    s32 var_r3;
    u8 temp_r4;

    temp_r4 = (*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x87B));
    if (temp_r4 == 0) {
        var_r3 = 0;
    } else {
        var_r3 = 5;
    }
    requestEffect((*(s32 *)((u8 *)((arg0 + 0x1400)) + 0x2B4)), temp_r4, 0, 0x1B, arg1, var_r3 + 0x37);
}
