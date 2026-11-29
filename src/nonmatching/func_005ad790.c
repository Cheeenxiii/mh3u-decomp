/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u8 data_005ad7d4[];

void func_005ad790(void)
{
    u32 r1;
    u32 r2;
    u32 r0;
    u32 r3;

    r1 = r0;
    r2 = *(u32 *)(data_005ad7d4 + 0x20);
    r0 = 1;
    if (r2 > r1)
    {
        r2 = *(u32 *)(data_005ad7d4 + 0x14);
    }
    while (1)
    {
        r0 = (r0 + 1) & 0xff;
        if (r0 >= 0x32)
        {
            break;
        }
        r3 = (r0 << 2) + 4;
        if (r3 >= 0xcc)
        {
            break;
        }
        r3 = *(u32 *)(r2 + (r0 << 4) + 0x10);
        if (r1 >= r3)
        {
            continue;
        }
        break;
    }
}
