/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0061713c(s32 r0, s32 r1, u8 *r2, s32 r3)
{
    s32 i;
    u16 *p;

    i = 9;
    while (i >= 0) {
        p = (u16 *)(r2 + (i << 3));
        if (p[0] == r3 && p[1] != 0) {
            return i;
        }
        i--;
    }
    return -1;
}
