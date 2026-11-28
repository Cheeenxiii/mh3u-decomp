/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_00669838(void)
{
    u16 *p;
    u16 *q;
    u32 v;

    p = (u16 *)((u8 *)0 + 0xd5c);
    p = (u16 *)((u8 *)p + 0x200);
    q = (u16 *)((u8 *)0 + 0x200);

    if (v == 0) {
        v = p[0x7c];
        v = (v + q[0x7c]);
        v = (u16)v;
        q[0x7c] = v;
        if (v >= 0xa) {
            q[0x7c] = 0xa;
        }
    }
    if (v == 0) {
        v = p[0x7c];
        v = (v + q[0x7c]);
        v = (u16)v;
        q[0x7c] = v;
        if (v >= 0x64) {
            q[0x7c] = 0x64;
        }
    }
}
