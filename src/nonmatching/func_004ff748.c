/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_004ff748(void)
{
    u8 *p;
    f32 z;

    p = (u8 *)0;
    z = 0.0f;
    *(f32 *)p = z;
    *(f32 *)(p + 0x54) = z;
    *(f32 *)(p + 0x44) = z;
    *(f32 *)(p + 0x34) = z;
    *(f32 *)(p + 0x58) = z;
    *(f32 *)(p + 0x48) = z;
    *(f32 *)(p + 0x38) = z;
    *(f32 *)(p + 0x5c) = z;
    *(f32 *)(p + 0x4c) = z;
    *(f32 *)(p + 0x3c) = z;
    *(f32 *)(p + 0x60) = z;
    *(f32 *)(p + 0x50) = z;
    *(f32 *)(p + 0x40) = z;
}
