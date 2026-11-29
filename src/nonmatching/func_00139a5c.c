/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00139a5c(void *r0, float s0)
{
    u32 flags = LD(u32, r0, 4);

    if (flags & 0x800000) {
        if (flags & 0x200000) {
            u32 a = LD(u32, r0, 0x20);
            u32 *r3 = (u32 *)(LD(u32, r0, 8) + (a >> 1));
            u32 r2 = LD(u32, r0, 0x1c);
            if (a & 1) {
                u32 *p = r3;
                u32 fn = *(u32 *)(*p + r2);
                ((void (*)(void *))fn)(r3);
                return;
            }
        }
        {
            u32 *base = (u32 *)r0;
            u32 off = base[7];
            u32 *rp = (u32 *)base[2];
            u32 r2 = base[8];
            if (r2 & 1) {
                u32 fn = *(u32 *)(*rp + off);
                ((void (*)(void *))fn)(rp);
                return;
            }
            {
                u32 r1v = rp[3];
                u32 idx = base[11];
                *(float *)(r1v + (idx << 2)) = s0;
            }
            return;
        }
    }
    {
        u32 r1v = LD(u32, r0, 0xc);
        u32 idx = LD(u32, r0, 0x2c);
        *(float *)(r1v + (idx << 2)) = s0;
    }
}
