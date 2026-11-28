#include "types.h"

s32 cParticleGenerator_vf6();
s32 cParticleGeneratorSizeBillboard_initSize(u8 *, s32, s32);

void cParticleGeneratorAxisPolygon_vf6(u8 *arg0) {
    s32 var_r2;

    if (cParticleGenerator_vf6() != 0) {
        var_r2 = 0;
        if ((*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x30))) + 0x1A8)) != 0) {
            var_r2 = 0x20;
        }
        cParticleGeneratorSizeBillboard_initSize(arg0, 0x130, var_r2);
    }
}
