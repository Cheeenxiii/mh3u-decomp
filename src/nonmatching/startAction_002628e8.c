/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_002647ec(u8 *arg0, s32 arg1, s32 arg2);

void startAction_002628e8(u8 *arg0)
{
    u8 *r4;
    u8 *r0;
    u8 *r1;
    u8 *r2;
    f32 s0;

    r4 = arg0;
    r0 = r4;
    r1 = (u8 *)0x1d;
    s0 = 0.0f;
    r2 = (u8 *)2;
    *(u32 *)(*(u8 **)(r4 + 0xa0) + 8) = (u32)r4;
    *(u32 *)(*(u8 **)(r4 + 0xe0)) = (u32)r2;
    *(u32 *)(*(u8 **)(r4 + 0xa0) + 0xc) = (u32)r1;
    *(f32 *)(*(u8 **)(r4 + 0xa0) + 0x24) = s0;
    *(f32 *)(*(u8 **)(r4 + 0xa0) + 0x28) = s0;
    *(u32 *)(*(u8 **)(r4 + 0xa0) + 0x5c) = (u32)r0;
    r1 = *(u8 **)r0;
    r1 = *(u8 **)(r1 + 0x84);
    ((void (*)(void))r1)();
    *(u32 *)(*(u8 **)(r4 + 0xa0) + 0x60) = (u32)r0;
    func_002647ec(r4, 0, 0);
}
