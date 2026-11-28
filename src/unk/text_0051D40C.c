#include "types.h"

void func_0051d40c(void *p)
{
    u8 *q;
    u32 v;

    q = *(u8 **)((u8 *)p + 0xc);
    if (q == 0) {
        return;
    }
    v = *(u32 *)((u8 *)p + 4);
    if (v & 4) {
        return;
    }
    *(u16 *)(q + 0x78) = 1;
    v = *(u32 *)((u8 *)p + 4);
    v &= ~2;
    v |= 1;
    *(u32 *)((u8 *)p + 4) = v;
}
