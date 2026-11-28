/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_00236790(void *, s32, s32, s32, s32);

void func_002d9120(void *r0, s32 r1, u8 *r2)
{
    u32 *p;
    s32 z;

    if (r1 != 0)
    {
        func_00236790((u8 *)r0 + 0x80, *(s32 *)(r2 + 4), *(s32 *)(r2 + 8), *(s32 *)(r2 + 0x10), 0);
        *(s32 *)((u8 *)r0 + 0x94) = *(s32 *)(r2 + 8);
        *(s32 *)((u8 *)r0 + 0x90) = *(s32 *)(r2 + 8);
        *(s32 *)((u8 *)r0 + 0x98) = *(s32 *)(r2 + 0x10);
        p = (u32 *)((u8 *)r0 + 0xc);
        *p = *p | 0x8000000;
    }
    else
    {
        z = 0;
        func_00236790((u8 *)r0 + 0x80, z, z, z, z);
        *(s32 *)((u8 *)r0 + 0x90) = 0;
        *(s32 *)((u8 *)r0 + 0x94) = 0;
        *(s32 *)((u8 *)r0 + 0x98) = 0;
        p = (u32 *)((u8 *)r0 + 0xc);
        *p = *p & ~0x8000000;
    }
}
