/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern f32 func_000a45f30(f32);

void func_0096b524(void)
{
    f32 x;
    f32 c;

    x = *(f32 *)((u8 *)0 + 0x68);
    c = *(f32 *)((u8 *)0 + 0x0);
    if (x == c)
    {
        x = *(f32 *)((u8 *)0 + 0x0);
    }
    else
    {
        x = func_000a45f30(x);
        x = x * *(f32 *)((u8 *)0 + 0x0);
    }
}
