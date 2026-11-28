/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void *func_00a2dd50(s32, s32, s32);

void func_00535fa8(s32 a, s32 b, s32 c)
{
    u32 *p;

    p = func_00a2dd50(a, b, 1);
    if (p == 0) {
        return;
    }
    if (c) {
        p[0x70 / 4] |= 1;
        p[0x70 / 4] |= 2;
    } else {
        p[0x70 / 4] &= ~1;
        p[0x70 / 4] &= ~2;
    }
}
