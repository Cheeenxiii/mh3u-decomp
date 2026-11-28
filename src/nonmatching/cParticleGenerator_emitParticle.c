/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void normalizeVector_004248e8(void *, void *);
extern void addPosition_0097d8f8(void *, void *);

void cParticleGenerator_emitParticle(void *r0, void *r1, u8 *r2)
{
    u32 r5;
    u32 r0v;
    s32 sp[4];
    f32 s0;
    f32 s1;

    r5 = 0x180;
    s1 = *(f32 *)(r2 + 0x54);
    sp[0] = *(u32 *)(r2 + 0x50);
    s0 = s1;
    s1 = *(f32 *)(r2 + 0x2c);
    sp[1] = *(u32 *)&s0;
    sp[2] = *(u32 *)(r2 + 0x58);
    s0 = s0 - s1;
    *(f32 *)((u8 *)sp + 4) = s0;
    normalizeVector_004248e8(r2, sp);

    r0v = *(u32 *)(r2 + 0x44);
    if (r0v & 0x100) {
        r0v &= ~0x100;
        r5 = 0x980;
        *(u16 *)(r2 + 0x44) = r0v;
    } else if (r0v & 0x200) {
        addPosition_0097d8f8(r1, *(u8 **)((u8 *)r0 + 0x14) + 0xd0);
        r5 = 0x980;
    }

    *(u16 *)((u8 *)r1 + 0xc) |= r5;
}
