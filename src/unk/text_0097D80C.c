// armcc build 791, flag set 5, unit nonmatching/func_0097d80c.c
/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_0097d80c(void *arg0, u32 arg1)
{
    u32 r2;
    u32 r3;

    r2 = *(u32 *)((u8 *)arg0 + 0xb8);
    r3 = r2 & 0xf;
    if (r3 != arg1) {
        r2 = r2 & ~0xf;
        arg1 = arg1 & 0xf;
        arg1 = arg1 | r2;
        *(u32 *)((u8 *)arg0 + 0xb8) = arg1;
        r2 = *(u32 *)((u8 *)arg0 + 0x78);
        arg1 = 0x3;
        arg1 = arg1 | (r2 >> 16);
        *(u16 *)((u8 *)arg0 + 0x7a) = arg1;
    }
}
