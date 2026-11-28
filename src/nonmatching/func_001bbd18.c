/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0xa0];
    u8 *unkA0;
    u8 padA4[0x120 - 0xa4];
    u8 *unk120;
} S;

void func_001bbd18(S *r0, u32 r1, u32 *r2, u32 r3, f32 s0, u32 sp18)
{
    u32 *p;

    func_001c04c0(r1, r2, r3, sp18);
    p = (u32 *)r0->unkA0;
    p[0x50 / 4] = 0;
    p[0x54 / 4] = r2[1];
    p[0x58 / 4] = 0;
    *(f32 *)(r0->unk120 + 0x54) = s0;
    *(f32 *)(r0->unk120 + 0x50) = s0;
}
