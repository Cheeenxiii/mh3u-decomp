/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void setFlags_00535d70(void *r1, s32 r2)
{
    u32 r0;

    if (r1 == 0) {
        return;
    }
    r0 = *(u32 *)((u8 *)r1 + 0x70);
    if (r2 != 0) {
        r0 |= 1;
    } else {
        r0 &= ~1;
    }
    *(u32 *)((u8 *)r1 + 0x70) = r0;
    if (r2 != 0) {
        r0 |= 2;
    } else {
        r0 &= ~2;
    }
    *(u32 *)((u8 *)r1 + 0x70) = r0;
}
