/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void uPlayer_setFlag_00903078(u8 *arg0, s32 arg1) {
    s32 *temp_r0;

    temp_r0 = (s32 *)((*(s32 *)((u8 *)(arg0) + 0xD5C)) + ((((s32) (arg1 + ((u32) (arg1 >> 0x1F) >> 0x1B)) >> 5) * 4) + 0x1D8));
    *temp_r0 |= 1 << (arg1 & 0x1F);
}
