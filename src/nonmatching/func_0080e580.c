/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0080ebc0();

void func_0080e580(s32 arg0, u32 arg1, s32 arg2) {
    u8 *temp_r3;

    if (arg1 < 2U) {
        temp_r3 = (u8 *)(arg0 + (arg1 * 0x14) + 0x1000);
        (*(s32 *)((u8 *)(temp_r3) + 0xF10)) = (s32) (arg2 + (*(s32 *)((u8 *)(temp_r3) + 0xF10)));
        func_0080ebc0();
    }
}
