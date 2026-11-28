/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_009b8ebc(u32 r1)
{
    u32 *r0;

    r0 = *(u32 **)(*(u32 *)((u8 *)0 + 0xd5c) + 0x6c);
    r0 = (u32 *)((u8 *)r0 + 8);
    *(f32 *)((u8 *)r0 + 0x68) = (f32)r1;
}
