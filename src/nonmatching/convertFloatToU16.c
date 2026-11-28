/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u16 convertFloatToU16(f32 x)
{
    f32 a;
    f32 b;
    f32 c;

    a = *(f32 *)0x005C40C0;
    b = *(f32 *)0x005C40C4;
    c = *(f32 *)0x005C40C8;
    if (x < a)
    {
        x = a + x;
    }
    x = x * b;
    x = c + x * a;
    return (u16)(s32)x;
}
