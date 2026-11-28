/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0051c958();

void func_005328a0(u8 *arg0) {
    s32 sp0;
    s32 sp4;
    s32 sp8;
    u32 var_r4;
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0x64));
    var_r4 = 0;
    sp0 = (*(s32 *)((u8 *)(temp_r0) + 0));
    sp4 = (*(s32 *)((u8 *)(temp_r0) + 4));
    sp8 = (*(s32 *)((u8 *)(temp_r0) + 8));
    do {
        if ((&sp0)[var_r4] != 0) {
            func_0051c958();
        }
        var_r4 += 1;
    } while (var_r4 < 3U);
}
