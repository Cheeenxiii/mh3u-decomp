/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004f1e08(u32 x)
{
    u32 t;
    s32 r;

    if ((x & 0x3fc00) != 0xc000) {
        return 0;
    }
    t = x >> 0x1b;
    if (x & 0x80000000) {
        t -= 0x20;
    }
    r = (s32)t;
    if (r == -5 || r == -4 || x == 0xf8c0c086 || x == 0xf8c0c0a3) {
        return 1;
    }
    return 0;
}
