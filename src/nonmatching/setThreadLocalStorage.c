/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void setThreadLocalStorage(void)
{
    u32 *p;
    u32 a, b, c, d, e, f;
    u32 v;

    a = *(u32 *)(0x1c + (u32)&a);
    b = *(u32 *)(0x20 + (u32)&a);
    c = *(u32 *)(0x24 + (u32)&a);
    d = *(u32 *)(0x18 + (u32)&a);
    e = *(u32 *)(0x28 + (u32)&a);

    __asm { mrc p15, 0, p, c13, c0, 3 }
    p[0x20] = 0xffff0fc0;
    p[0x21] = 0;
    p[0x22] = 0;
    p[0x23] = d;
    p[0x24] = b;
    p[0x25] = e;
    p[0x26] = 0xa | (b << 4);
    p[0x27] = 0xc | (e << 4);
    p[0x28] = a;
    p[0x29] = c;
    v = *(u32 *)0;
    __asm { svc 0x32 }
    if (v & 0x80000000) {
        return;
    }
    *(u32 *)0 = p[1];
}
