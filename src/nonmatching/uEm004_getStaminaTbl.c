/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u16 uEm004_getStaminaTbl(u32 r0, u32 r1)
{
    u8 *r2;
    u16 v;

    r2 = (u8 *)(r0 + 0x1e70);
    v = 0;
    switch (r1) {
    case 0:
    case 4:
        v = *(u16 *)(r2 + 8);
        break;
    case 1:
    case 5:
        v = *(u16 *)(r2 + 0xa);
        break;
    case 2:
    case 6:
        v = *(u16 *)(r2 + 0xc);
        break;
    case 3:
    case 7:
        v = *(u16 *)(r2 + 0xe);
        break;
    }
    return v;
}
