/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_002d2078(s32);
s32 requestEffect(s32, u8, s32, s32);

void func_002d0e2c(u8 *arg0, s32 arg1) {
    s32 var_r2;
    s32 temp_r0;
    u8 temp_r1;

    temp_r1 = *(u8 *)((u8 *)(*(void **)((u8 *)(arg0) + 0xD5C)) + 0x3C);
    if (func_002d2078(arg1) != 0) {
        var_r2 = 0x12;
    } else {
        var_r2 = 8;
    }
    temp_r0 = *(s32 *)((u8 *)((arg0 + 0x2000)) + 0x690);
    requestEffect(temp_r0, temp_r1, var_r2, 8);
}
