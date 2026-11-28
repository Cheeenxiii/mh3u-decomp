/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_00781328(void)
{
    u8 *p;
    u32 z;

    p = (u8 *)func_00781328;
    z = 0;

    *(u32 *)(p + 0x0000) = 0;
    *(u32 *)(p + 0x0004) = 0;
    *(u32 *)(p + 0x0008) = 0;
    *(u32 *)(p + 0x000C) = 0;

    *(f32 *)(p + 0x1E7C) = 0.0f;

    *(u32 *)(p + 0x1C0C) = z;
    *(u32 *)(p + 0x1C10) = z;
    *(u32 *)(p + 0x1C14) = z;
    *(u32 *)(p + 0x1C18) = z;
    *(u32 *)(p + 0x1C1C) = z;
    *(u32 *)(p + 0x1C20) = z;
    *(u32 *)(p + 0x1C24) = z;
    *(u32 *)(p + 0x1C28) = z;
}
