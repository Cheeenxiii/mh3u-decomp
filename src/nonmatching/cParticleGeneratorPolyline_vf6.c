/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 cParticleGenerator_vf6();
s32 func_00406a58(u8 *, u32, u8, u32);
s32 cParticleGeneratorSizeBillboard_initSize(u8 *, s32, s32);

void cParticleGeneratorPolyline_vf6(u8 *arg0) {
    s32 temp_r0;
    s32 var_r2;
    u8 *temp_r4;

    if (cParticleGenerator_vf6() != 0) {
        temp_r4 = (*(void **)((u8 *)(arg0) + 0x30));
        temp_r0 = (*(s32 *)((u8 *)(temp_r4) + 0x170));
        var_r2 = func_00406a58(arg0, (u32) (temp_r0 << 0x10) >> 0x18, (u8) temp_r0, (u32) ((*(s32 *)((u8 *)((temp_r4 + 0x170)) + 4)) << 0x14) >> 0x1C);
        if (((u32) (*(u32 *)((u8 *)(temp_r4) + 0x1AC)) >> 0x10) != 0) {
            var_r2 += 0x20;
        }
        cParticleGeneratorSizeBillboard_initSize(arg0, 0xC8, var_r2);
    }
}
