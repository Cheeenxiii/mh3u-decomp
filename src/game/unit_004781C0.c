#include "types.h"

s32 cParticleGenerator_vf6();
s32 func_0040a0d4(u8 *, s32, s32);

void cParticleGeneratorLight_vf6(u8 *arg0) {
    s32 var_r2;

    if (cParticleGenerator_vf6() != 0) {
        var_r2 = 0;
        if (((u32) ((*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x30))) + 0x44)) << 0x14) >> 0x1C) == 1) {
            var_r2 = 0x70;
        }
        func_0040a0d4(arg0, 0xB0, var_r2);
    }
}
