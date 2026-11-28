/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u8 *func_0037b9ac_0;
extern void func_00000000();

void func_0037b9ac(u8 *r4, u32 r1, u32 r2)
{
    u8 *r0;
    u8 *r2p;
    u8 r3;
    u32 r1v;
    u32 r2v;

    r0 = *(u8 **)(r4 + 0x228);
    *(u8 *)(r0 + 0x24) = r1;
    r0 = *(u8 **)(r4 + 0x228);
    *(u8 *)(r0 + 0x25) = r2;
    func_00000000(r4 + 0x22c, r1 & 0xffff, r2 & 0xffff);
    r2p = *(u8 **)(r4 + 0x228);
    r0 = func_0037b9ac_0;
    r3 = *(u8 *)r2p;
    r1v = *(u8 *)(r2p + 0x24);
    r2v = *(u8 *)(r2p + 0x25);
    if (r3 == 5) {
        r0 = r0 + 0x4000;
        r1v = *(u16 *)(r0 + 0xa);
        r2v = *(u16 *)(r0 + 0xc);
        r1v = (r1v + 1) & 0xff;
        r2v = r2v & 0xff;
    }
    func_00000000(r4 + 0x22c, r1v, r2v);
}
