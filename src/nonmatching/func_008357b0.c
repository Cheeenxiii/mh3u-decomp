/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_000584cd8();
extern void func_0008392d8();

s32 func_008357b0(u8 *r0, u8 *r1)
{
    u8 *r4;
    u8 *r5;
    u8 *r6;
    u16 r7;
    u32 r0v;

    r4 = r0 + 0x1800;
    r4 = r4 + 0x248;
    r6 = r1;
    r5 = r0;
    r0v = *(u32 *)r4;
    r7 = (u16)r0v;
    func_000584cd8(r0v + 0x38, r0v + 0x288);
    r0v = *(u32 *)r4;
    r0v = *(u32 *)(r0v + 0x84);
    func_0008392d8(r5, r7, (u16)r0v, r6);
    r0v = *(u32 *)r4;
    if (r0v == r7) {
        *(u32 *)(r0v + 0x84) = r0v;
        return 1;
    }
    *(u32 *)(r0v + 0x84) = r0v;
    return 0;
}
