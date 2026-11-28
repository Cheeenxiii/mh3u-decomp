/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_00303d24(void *arg0, u32 arg1)
{
    u8 *base = (u8 *)arg0;
    u32 i;
    u16 v;

    *(u32 *)(base + 0x81c) = 0;
    *(u32 *)(base + 0x818) = 0;
    *(u32 *)(base + 0x820) = 0;
    *(u32 *)(base + 0x824) = 0;
    *(u32 *)(base + 0x82c) = 0;
    *(u32 *)(base + 0x404) &= ~4;

    if (arg1 == 0)
        return;

    for (i = 0; ; i++) {
        v = *(u16 *)((u8 *)arg1 + i * 2);
        *(u16 *)(base + 0x618 + i * 2) = v;
        if (i + 1 >= 0x100) {
            *(u16 *)(base + 0x616 + (i + 1) * 2) = 0;
            continue;
        }
        if (v != 0)
            continue;
        *(u32 *)(base + 0x81c) = i + 1 - 1;
        return;
    }
}
