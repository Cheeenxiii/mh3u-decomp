/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_00955604(void)
{
    u8 *r1;
    u32 *r3;

    r1 = (u8 *)0;
    r3 = (u32 *)0;

    r3[0] = *(u32 *)(r1 + 0xd8);
    r3[1] = *(u32 *)(r1 + 0xdc);
    r3[2] = *(u32 *)(r1 + 0xe0);
    *(f32 *)((u8 *)r3 + 0xc) = *(f32 *)((u8 *)r3 + 0xc);
}
