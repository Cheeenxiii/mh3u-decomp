#include "types.h"
#include "ptr.h"

s32 cParticleGenerator_vf6();
s32 cParticleGeneratorSizeBillboard_initSize(u8 *, s32, s32);

void cParticleGeneratorPrimModel_vf6(u8 *arg0) {
    s32 var_r2;

    if (cParticleGenerator_vf6() != 0) {
        var_r2 = 0;
        if (LD(s32, LDP(void, arg0, 0x30), 0x240) != 0) {
            var_r2 = 0x20;
        }
        cParticleGeneratorSizeBillboard_initSize(arg0, 0x150, var_r2);
    }
}
