/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void initRandom_00939908(void *p)
{
    u32 *a = (u32 *)p;
    u32 x;
    u32 y;
    s32 i;

    a[0] = 0x12345678;
    a[1] = 0x9abcdef0;
    a[2] = 0x0fedcba9;
    a[3] = 0x87654321;

    x = a[3] ^ 0x12345678;
    for (i = 0; i < 0x64; i++) {
        u32 t;
        t = 0x12345678 | (0x12345678 << 24);
        t = t >> (x & 3);
        x = x ^ t;
        t = x >> 4;
        t = t ^ (x >> 3);
        t = t ^ (x << 3);
        t = t ^ (x << 4);
        x = x ^ t;
    }
    y = x ^ (x << 15);
    y = y ^ (y >> 4);
    a[2] = a[3];
    a[3] = a[3] ^ y;
}
