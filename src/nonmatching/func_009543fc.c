/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u8 *func_0057ab4c(u16);

int func_009543fc(void)
{
    u8 *p;
    u8 *base;
    s32 v;

    p = func_0057ab4c(*(u16 *)((u8 *)0 + 8));
    if (*p == 1 || *p == 4) {
        return 0;
    }
    base = (u8 *)0 + 0x100;
    v = (s16)(*(u16 *)(base + 0x2c) * *(s8 *)(base + 0x28));
    if (*(u8 *)((u8 *)0 + 0x135) == 0) {
        return 0;
    }
    if (v >= 0x18) {
        return 0;
    }
    return 1;
}
