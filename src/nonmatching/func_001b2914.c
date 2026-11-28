/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_001b2914_helper(void);
extern void func_001b2914_helper2(void);

void func_001b2914(void)
{
    u8 *r4;
    u8 *r0;

    func_001b2914_helper();
    r0 = (u8 *)0x0;
    *(u32 *)r0 = 0x0;
    r0 += 0x148;
    r4 = r0 - 0x148;
    *(f32 *)(r0 + 0xc) = 0.0f;
    r0 -= 0x98;
    *(u32 *)(r4 + 0x160) = (u32)r0;
    func_001b2914_helper2();
    r0 = *(u8 **)(r4 + 0x160);
    *(f32 *)(r0 + 0xac) = 0.0f;
    *(u32 *)(r4 + 0xac) = 0xe;
}
