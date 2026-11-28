/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0xa0];
    u8 *unkA0;
    u8 padA4[0x44];
    u8 *unkE8;
} S;

void func_001dedb0(S *r0, s32 r1, f32 s0)
{
    u8 *ip;
    s32 r2;
    s32 r3;

    r2 = 0;
    r3 = 0x2f;
    ip = r0->unkE8;
    *(f32 *)(ip + 0x30) = s0;
    ip = r0->unkA0;
    *(s32 *)(ip + 8) = r2;
    ip = r0->unkA0;
    *(s32 *)(ip + 0x50) = r2;
    ip = r0->unkA0;
    *(s32 *)(ip + 0x54) = r2;
    ip = r0->unkA0;
    *(s32 *)(ip + 0x58) = r2;
    ip = r0->unkA0;
    *(s32 *)(ip + 0xc) = r3;
    r3 = (s32)r0->unkA0;
    *(s32 *)(r3 + 0x5c) = r1;
    r1 = (s32)r0->unkA0;
    *(s32 *)(r1 + 0x1c) = r2;
}
