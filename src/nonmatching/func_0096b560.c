/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern f32 func_000a45f30(f32);

void func_0096b560(void)
{
    f32 temp;
    f32 other;

    temp = *(f32 *)((u8 *)0 + 0x78);
    other = *(f32 *)((u8 *)0 + 0x1c);
    if (temp == other)
    {
        temp = *(f32 *)((u8 *)0 + 0x14);
    }
    else
    {
        temp = func_000a45f30(temp);
        temp = temp * *(f32 *)((u8 *)0 + 0xc);
    }
}
