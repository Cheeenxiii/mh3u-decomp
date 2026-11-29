#include "types.h"

s32 cParticleGenerator_vf6();
s32 cParticleGeneratorSizeBillboard_initSize(s32, s32, s32);

s32 cParticleGeneratorSizeBillboard_vf6(s32 arg0) {
    if ((cParticleGenerator_vf6() != 0) && (cParticleGeneratorSizeBillboard_initSize(arg0, 0xB0, 0) != 0)) {
        return cParticleGeneratorSizeBillboard_initSize(arg0, 0xC0, 0);
    }
    return 0;
}
