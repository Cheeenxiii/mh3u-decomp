/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void *func_0008a24e0(void);
extern u32 D_00000000;

void initState_003cea68(void)
{
    u8 *p;
    u32 v;

    p = func_0008a24e0();
    v = D_00000000;
    *(u32 *)p = 0;
    *(u32 *)(p + 0x210) = v;
    *(u32 *)(p + 0x214) = 0;
    *(u8 *)(p + 0x218) = 4;
    v = *(u32 *)(p + 4);
    v = (v & ~0x3000000 & ~0xff0000) | 0x10000;
    *(u32 *)(p + 4) = v;
    *(u32 *)(p + 8) = 1;
}
