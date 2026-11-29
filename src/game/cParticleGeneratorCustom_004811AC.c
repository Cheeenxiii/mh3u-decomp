#include "types.h"
#include "ptr.h"

s32 cParticleGenerator_vf8();

typedef s32 VFn31(void **, u8 *);
void func_004811ac(u8 *self) {
    void **temp_r0;

    temp_r0 = LDP(void *, self, 4);
    VCALL(temp_r0, 0x31, VFn31)(temp_r0, self);
}

void cParticleGeneratorCustom_vf8(u8 *arg0) {
    u8 *temp_r0;

    cParticleGenerator_vf8();
    LD(s8, arg0, 0x42) = 0x2F;
    temp_r0 = LDP(void, arg0, 0x30);
    LD(s8, arg0, 0x18C) = (s8) (LD(s32, temp_r0, 0x40));
    LD(s32, arg0, 0x168) = (s32) (LD(s32, temp_r0, 0x48));
    LD(s32, arg0, 0x16C) = (s32) (LD(s32, temp_r0, 0x4C));
    LD(s32, arg0 + 0x16C, 0xC) = (s32) (temp_r0 + 0x48);
}
