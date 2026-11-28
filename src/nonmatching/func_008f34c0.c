/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_008f34c0(void)
{
    u8 *r0;
    u8 *r1;
    u32 *p;

    r1 = r0 + 0xc00;
    p = (u32 *)(r0 + 0xd5c);
    r1 = r1 + 0x15c;
    *(f32 *)((u8 *)p + 0x150) = 0.0f;
    p = (u32 *)*r1;
    *(f32 *)((u8 *)p + 0x14c) = 0.0f;
    p = (u32 *)*r1;
    *(f32 *)((u8 *)p + 0x148) = 0.0f;
}
