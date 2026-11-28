/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_009a2e00(void *arg0)
{
    u32 i;
    u32 count;
    u8 *base;
    u8 *p;

    count = *(u16 *)((u8 *)arg0 + 0x118);
    i = 0;
    if (count != 0) {
        do {
            base = *(u8 **)((u8 *)arg0 + 0x120);
            p = base + (i * 16 - i) * 16;
            func_0044cd28(p);
            p = *(u8 **)((u8 *)arg0 + 0x120) + (i * 16 - i) * 16;
            *(u32 *)(p + 0x8c) &= 0x7fffffff;
            i++;
        } while (i < *(u16 *)((u8 *)arg0 + 0x118));
    }
}
