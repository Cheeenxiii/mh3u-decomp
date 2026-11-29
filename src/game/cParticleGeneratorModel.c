#include "types.h"

s32 cParticleGeneratorSizeBillboard_initSize(s32 arg0, s32 arg1, s32 arg2);
s32 cParticleGenerator_vf6(u8 *self, s32 arg1, s32 arg2);
void cParticleGeneratorModel_vf6(u8 *arg0, s32 arg1, s32 arg2) {
    s32 var_r2;
    u32 temp_r0_2;
    u8 *temp_r0;

    if (cParticleGenerator_vf6(arg0, arg1, arg2) != 0) {
        temp_r0 = (*(void **)((u8 *)(arg0) + 0x30));
        var_r2 = 0;
        if ((u16) (*(s32 *)((u8 *)(temp_r0) + 0x134)) != 0) {
            temp_r0_2 = (*(u32 *)((u8 *)(temp_r0) + 0x138));
            var_r2 = 0x20;
            if (temp_r0_2 & 0x0F000000) {
                var_r2 = (((0x1E0 & (temp_r0_2 >> 0x13)) + 0xF) & ~0xF) + 0x20;
            }
        }
        cParticleGeneratorSizeBillboard_initSize((s32) arg0, 0x120, var_r2);
    }
}
