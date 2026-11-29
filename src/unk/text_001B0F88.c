#include "types.h"

extern void func_001b27c8();

void func_001b0f88(void *r0, u32 r1, u32 r2, u32 r3, f32 s0)
{
    u32 *r5;
    u32 r4;
    u32 ip; int vk0 = 1;

    r5 = *(u32 **)((u8 *)r0 + 0x160);
    r4 = vk0;
    ip = 0;
    r3 = r2;
    *r5 = r4;
    r4 = *(u32 *)((u8 *)r0 + 0x160);
    r2 = 4;
    *(f32 *)((u8 *)r4 + 0xac) = s0;
    func_001b27c8(r0, r1, r2, r3, ip, ip);
}
