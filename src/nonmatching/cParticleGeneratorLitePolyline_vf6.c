/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 cParticleGeneratorSizeBillboard_initSize(s32 arg0, s32 arg1, s32 arg2);
s32 cParticleGenerator_vf6(u8 *self, s32 arg1, s32 arg2);
s32 func_00406a58(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void cParticleGeneratorLitePolyline_vf6(u8 *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0_2;
    u8 *temp_r0;

    if (cParticleGenerator_vf6(arg0, arg1, arg2) != 0) {
        temp_r0 = LDP(void, arg0, 0x30);
        temp_r0_2 = LD(s32, temp_r0, 0x170);
        cParticleGeneratorSizeBillboard_initSize((s32) arg0, 0xC8, func_00406a58((s32) arg0, (s32) ((u32) (temp_r0_2 << 0x10) >> 0x18), (s32) (u8) temp_r0_2, (s32) ((u32) (LD(s32, temp_r0 + 0x170, 4) << 0x14) >> 0x1C)));
    }
}
