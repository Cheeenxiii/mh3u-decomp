/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 func_00a39894(u8 *arg0);

int func_00902a28(void)
{
    u8 *p;
    u32 v;
    u32 w;

    p = (u8 *)func_00a39894(0);
    if (p == 0) {
        return 0;
    }
    v = *(u32 *)(p + 0xd5c);
    if ((*(u16 *)(v + 0x198) << 0x16) != 0) {
        return 0;
    }
    w = *(u32 *)(v + 0x1ac);
    if ((w & 0x3c000000) == 0) {
        return 0;
    }
    return 1;
}
