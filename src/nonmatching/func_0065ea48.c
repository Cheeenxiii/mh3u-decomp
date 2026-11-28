/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_0065ea48(void)
{
    u8 *base;
    u32 *p;
    f32 *fp;

    base = (u8 *)0;
    p = (u32 *)(base + 0xd5c);
    p = (u32 *)((u8 *)p + 0x100);
    *(u16 *)((u8 *)p + 0x3c) = 0;
    fp = (f32 *)((u8 *)(*(u32 *)(base + 0xc00 + 0x15c)) + 0x140);
    *fp = 0.0f;
    fp[1] = 0.0f;
}
