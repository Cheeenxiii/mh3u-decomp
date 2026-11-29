#include "types.h"
#include "ptr.h"

s32 func_00a2b2a0(void *arg0)
{
    s32 *p;

    p = LDP(s32, arg0, 0x3c);
    if (p == 0)
    {
        return 0;
    }
    return ((p[1] - p[0]) >> 2) - 1;
}

s32 func_00a2b2c0(u8 *arg0) {
    return (s32) (LD(s32, arg0, 0x3C) - LD(s32, arg0, 0x38)) >> 2;
}
