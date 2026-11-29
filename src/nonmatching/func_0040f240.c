/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_0040f240(u8 *arg0) {
    s32 temp_r0;
    s32 var_r0;
    u32 temp_r2;
    u8 *temp_r1;

    temp_r1 = LDP(u8, arg0 + 0x24, 0x14);
    temp_r2 = LD(u32, temp_r1, 0x78);
    temp_r0 = LD(s32, LDP(u8, LDP(u8, arg0, 0x24), 0x20), 0x60);
    var_r0 = *(s32 *)(*(s32 *)(temp_r0 + ((temp_r2 >> 0x10) * 4)) + temp_r0);
    if (!(temp_r2 & 0x800)) {
        var_r0 -= 1;
    }
    return ((var_r0 * LD(s32, temp_r1, 0x7C) * 4) + 0xF) & ~0xF;
}
