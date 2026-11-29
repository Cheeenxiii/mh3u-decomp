#include "types.h"

s32 cParticleGeneratorSizeBillboard_initSize(s32 arg0, s32 arg1, s32 arg2);
s32 cParticleGenerator_vf6(u8 *self, s32 arg1, s32 arg2);
void cParticleGeneratorCustom_vf6(u8 *arg0, s32 arg1, s32 arg2) {
    void **temp_r0;

    if (cParticleGenerator_vf6(arg0, arg1, arg2) != 0) {
        temp_r0 = (*(void ***)((u8 *)(arg0) + 4));
        cParticleGeneratorSizeBillboard_initSize((s32) arg0, 0x90, ((*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0xA4))(temp_r0, (*(s32 *)((u8 *)(arg0) + 0x30))) + 0xF) & ~0xF);
    }
}
