/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_005bdca4(void)
{
    u32 i;
    u32 *r3;
    s16 r4;
    u8 r5;

    for (i = 0; i < 6; i++) {
        r3 = (u32 *)((u8 *)0 + i * 0x28 + 0x3f50);
        r4 = *(s16 *)((u8 *)r3 + 0x1c);
        if (r4 == -1) {
            continue;
        }
        if (!(r3[5] & 2)) {
            continue;
        }
        r5 = *(u8 *)((u8 *)r3 + 0x19);
        if (r5 != 0) {
            continue;
        }
        r4 = *(s16 *)((u8 *)r3 + 0x1e);
        if (r4 != 0) {
            continue;
        }
        r3[5] = (r3[5] & ~3) | 4;
    }
}
