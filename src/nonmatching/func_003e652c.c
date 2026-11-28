/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_003e652c(void)
{
    u32 i;
    u32 *p;
    u8 *q;

    for (i = 0; i < *(u32 *)((u8 *)0 + 0x34); i++) {
        p = *(u32 **)((u8 *)0 + 0x40);
        if (p[i] != 0) {
            *(u32 *)(p[i] + 8) &= ~0x20;
        }
    }
    for (i = 0; i < *(u32 *)((u8 *)0 + 0x48); i++) {
        q = *(u8 **)((u8 *)0 + 0x54);
        if (*(u32 *)(q + i * 4) != 0) {
            *(u8 *)(*(u32 *)(q + i * 4) + 0x41) = 0;
        }
    }
}
