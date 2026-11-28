/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u8 *D_00000000;
extern u8 *D_00000004;

void func_005f8b24(void *arg0)
{
    u8 *r4;
    u8 *r5;
    u8 *r0;

    r4 = arg0;
    r5 = (u8 *)arg0 + 0x63f8;
    r0 = *(u8 **)D_00000000;
    r0 = *(u8 **)D_00000004;
    func_005f9988(arg0, *(u32 *)(r0 + 0xd5c));
    r4 = (u8 *)arg0 + 0x4d6e;
    *r4 = 0;
    r0 = *(u8 **)(r5 + 0x264);
    r0 = r0 + 0x1400;
    *(u16 *)(r0 + 0x6a) = *(u16 *)(r0 + 0x6a) & ~7;
}
