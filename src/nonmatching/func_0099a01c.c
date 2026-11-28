/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_0099a01c(u8 *arg0, s32 arg1) {
    u8 *temp_r0;

    temp_r0 = (u8 *)((*(s32 *)(arg0 + 0x14)) + (((s32) (arg1 + ((u32) (arg1 >> 0x1F) >> 0x1C)) >> 4) * 2) + 0x5E00);
    (*(u16 *)(temp_r0 + 0x46)) = (u16) ((*(u16 *)(temp_r0 + 0x46)) & ~(1 << (arg1 & 0xF)));
}
