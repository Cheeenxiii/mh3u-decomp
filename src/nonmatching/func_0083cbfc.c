/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void uPlayer_updateMotionSpeed(f32);

void func_0083cbfc(f32 x)
{
    u8 *base;
    u32 *ptr;
    u8 *obj;

    base = (u8 *)0x1800;
    ptr = (u32 *)(base + 0x248);
    obj = (u8 *)(*ptr + 0x800);
    *(f32 *)(obj + 0x24) = x;
    obj = (u8 *)(*ptr + 0x800);
    uPlayer_updateMotionSpeed(*(f32 *)(obj + 0x14) * x);
}
