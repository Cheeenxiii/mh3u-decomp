#include "types.h"

s32 func_00a2b2a0(void *arg0)
{
    s32 *p;

    p = *(s32 **)((u8 *)arg0 + 0x3c);
    if (p == 0)
    {
        return 0;
    }
    return ((p[1] - p[0]) >> 2) - 1;
}

s32 func_00a2b2c0(u8 *arg0) {
    return (s32) ((*(s32 *)((u8 *)(arg0) + 0x3C)) - (*(s32 *)((u8 *)(arg0) + 0x38))) >> 2;
}
