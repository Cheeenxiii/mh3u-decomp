/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_0032a678(void)
{
    u32 r1;
    u32 r3;

    r1 = *(u32 *)(0x0);
    r3 = *(u32 *)(r1 + 0x44);
    r3 = (r3 << 0x14) >> 0x1c;
    *(u8 *)(0x0 + 0x96) = r3;
    r1 = *(u32 *)(r1 + 0x40);
    if (r1 & 0x10)
    {
        *(u32 *)(0x0 + 0x98) = 0x48;
        *(f32 *)(0x0 + 0x9c) = 0.0f;
    }
    else
    {
        if (r1 & 2)
        {
            *(u32 *)(0x0 + 0x98) = 0x42;
        }
        else
        {
            *(u32 *)(0x0 + 0x98) = 0x48;
            *(f32 *)(0x0 + 0x9c) = 0.0f;
        }
    }
}
