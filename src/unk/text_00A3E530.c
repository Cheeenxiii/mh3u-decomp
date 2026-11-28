#include "types.h"

void func_00a3e530(void *arg0, u32 **arg1)
{
    u32 *r1;
    u8 *r0;
    f32 s0;

    r0 = arg0;
    r1 = *arg1;
    *(u32 *)(r0 + 0) = *(u32 *)((u8 *)r1 + 0x38);
    *(u32 *)(r0 + 4) = *(u32 *)((u8 *)r1 + 0x3c);
    *(u32 *)(r0 + 8) = *(u32 *)((u8 *)r1 + 0x40);
    s0 = 0.0f;
    *(f32 *)(r0 + 0xc) = s0;
}
