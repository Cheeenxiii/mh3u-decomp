#include "types.h"
#include "ptr.h"

s32 cParticleGeneratorSizeBillboard_initSize(s32 arg0, s32 arg1, s32 arg2);
s32 cParticleGenerator_vf6(u8 *self, s32 arg1, s32 arg2);
typedef s32 VFn29(void **, s32);
void cParticleGeneratorCustom_vf6(u8 *arg0, s32 arg1, s32 arg2) {
    void **temp_r0;

    if (cParticleGenerator_vf6(arg0, arg1, arg2) != 0) {
        temp_r0 = LDP(void *, arg0, 4);
        cParticleGeneratorSizeBillboard_initSize((s32) arg0, 0x90, (VCALL(temp_r0, 0x29, VFn29)(temp_r0, LD(s32, arg0, 0x30)) + 0xF) & ~0xF);
    }
}
