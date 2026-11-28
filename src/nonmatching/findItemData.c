/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 findItemData(u8 *arg0, s32 arg1) {
    s32 temp_r3;
    u32 temp_r4;
    u32 var_r2;
    u8 *temp_r0;

    temp_r3 = (*(s32 *)((u8 *)(arg0) + 0x18));
    var_r2 = 0;
    if ((u32) ((u32) (temp_r3 << 0x17) >> 0x17) > 0U) {
loop_3:
        temp_r0 = (u8 *)((*(s32 *)((u8 *)(arg0) + 0x30)) + (var_r2 * 0xC));
        temp_r4 = (*(u32 *)((u8 *)(temp_r0) + 0));
        if (((temp_r4 & 0xF) == 3) && (((u32) (arg1 << 0x14) >> 0x14) == (temp_r4 >> 0x14))) {
            return (*(s32 *)((u8 *)(temp_r0) + 4));
        }
        var_r2 += 1;
        if ((u32) ((u32) (temp_r3 << 0x17) >> 0x17) <= var_r2) {
            return 0;
        }
        goto loop_3;
    }
    return 0;
}
