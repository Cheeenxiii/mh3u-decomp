// armcc build 791, flag set 5, unit nonmatching/func_00325810.c
/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_00325810(void *arg0, u32 arg1)
{
    u32 r2;
    u32 r3;

    r2 = *(u32 *)((u8 *)arg0 + 0xe4);
    r3 = r2 & 0xf;
    if (r3 != arg1) {
        r2 = r2 & ~0xf;
        arg1 = arg1 & 0xf;
        arg1 = arg1 | r2;
        *(u32 *)((u8 *)arg0 + 0xe4) = arg1;
        r2 = *(u32 *)((u8 *)arg0 + 0x78);
        arg1 = 0xc0;
        arg1 = arg1 | (r2 >> 16);
        *(u16 *)((u8 *)arg0 + 0x7a) = arg1;
    }
}
