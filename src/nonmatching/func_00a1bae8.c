/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u32 func_00a1bae8(void *a0, u32 *a1, u32 *a2)
{
    u32 v;
    u32 *p;
    u32 *q;

    v = *a1;
    v = (v << 5) >> 0x1d;
    if (v == 1)
        return *(u32 *)((u8 *)a0 + 0x80);
    if (v == 2) {
        p = *(u32 **)((u8 *)a0 + 4);
        return *(u32 *)((u8 *)p + 0x10c);
    }
    if (v == 3)
        goto L3;
    if (v == 4) {
        p = (u32 *)0x00000000;
        return *(u32 *)((u8 *)*(u32 *)p + 0x64);
    }
    return a2[5];
L3:
    q = *(u32 **)((u8 *)a0 + 4);
    v = *(u32 *)((u8 *)q + 0x1d0);
    if (v != 0)
        return *(u32 *)((u8 *)v + 0x10c);
    return *(u32 *)((u8 *)q + 0x10c);
}
