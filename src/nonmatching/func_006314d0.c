/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u32 func_003fbcf4(void);

void func_006314d0(void)
{
    u32 *p = (u32 *)((u8 *)0 + 0xac00 + 0x398);

    if (*p != 0) {
        u32 v = func_003fbcf4();
        u32 *q = (u32 *)(*p + 0x8400);
        f64 d = (f64)v;
        *(f64 *)((u8 *)q + 0x298) = d;
        q = (u32 *)(*p + 0x8400);
        *(f64 *)((u8 *)q + 0x2a0) = d;
    }
}
