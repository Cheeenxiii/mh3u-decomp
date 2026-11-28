/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 swap16_00319a14(u32);

void pushValue_001355a8(u8 *arg0, s32 arg1) {
    u16 sp0;

    if ((u32) ((*(s32 *)(arg0 + 0x2C)) + 2) <= (u32) (*(u32 *)(arg0 + 0x28))) {
        sp0 = swap16_00319a14(arg1);
        *(u16 *)((*(s32 *)(arg0 + 0x24)) + (*(s32 *)(arg0 + 0x2C))) = sp0;
        *(s32 *)(arg0 + 0x2C) = (*(s32 *)(arg0 + 0x2C)) + 2;
    }
}
