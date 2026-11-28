/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_002d04a0();

void uPlayer_playMotion(u32 r0, u32 r1, u32 r2)
{
    u32 r3;
    u32 ip;
    u32 r4;

    r3 = r1;
    if (r2 == 0) {
        r1 = *(u8 *)(*(u32 *)(r0 + 0xd5c) + 0x3d);
        if (r1 == 3) {
            r1 = 0xc;
        } else {
            r1 = 0xa;
        }
    } else if (r2 == 1) {
        r1 = *(u8 *)(*(u32 *)(r0 + 0xd5c) + 0x3d);
        if (r1 == 3) {
            r1 = 0xd;
        } else {
            r1 = 0xb;
        }
    }
    ip = 2;
    r2 = 0;
    r4 = r3;
    func_002d04a0(r0, r1, r2, ip, r4);
}
