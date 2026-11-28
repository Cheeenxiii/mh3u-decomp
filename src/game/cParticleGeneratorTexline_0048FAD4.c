#include "types.h"

s32 cParticleGenerator_vf6();
s32 func_00406a58(u8 *, u32, u8, u32);
s32 cParticleGeneratorSizeBillboard_initSize(u8 *, s32, s32);

void cParticleGeneratorTexline_vf6(u8 *arg0) {
    u32 temp_r0;

    if (cParticleGenerator_vf6() != 0) {
        temp_r0 = (*(u32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x30))) + 0x170));
        cParticleGeneratorSizeBillboard_initSize(arg0, 0xA0, func_00406a58(arg0, (u32) (temp_r0 << 0x10) >> 0x18, (u8) temp_r0, temp_r0 >> 0x1C));
    }
}
