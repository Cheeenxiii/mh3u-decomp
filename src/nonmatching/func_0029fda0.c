/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u32 *func_0029fda0_a;
extern u32 *func_0029fda0_b;
extern void func_0029fda0_c(u32, u32, u32, u32);

void func_0029fda0(void)
{
    u32 *p;
    u32 v;
    u32 w;

    p = func_0029fda0_a;
    v = *func_0029fda0_b;
    p = (u32 *)((u8 *)p + 0x34);
    w = *p;
    func_0029fda0_c(v + 0x14 + 0x1d0, ((w & 0xf) | *(u32 *)((u8 *)p - 0x20)) & 0xffff, 8, 4);
}
