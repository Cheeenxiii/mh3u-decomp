/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0060bf18(u8 *p)
{
    s32 r0;
    s32 r2;
    s32 r1;

    r0 = p[2];
    r2 = *(u16 *)(p + 0xe);
    r1 = *(u16 *)(p + 0xc);
    r0 = r0 * 0x64;
    r2 = r2 + (r2 << 2);
    r0 = r0 + (r2 << 1);
    r0 = r0 + r1;
    return (s16)r0;
}
