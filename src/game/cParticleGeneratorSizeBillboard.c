#include "types.h"

s32 cParticleGenerator_vf6();
s32 func_0040a0d4(s32, s32, s32);

s32 cParticleGeneratorSizeBillboard_vf6(s32 arg0) {
    if ((cParticleGenerator_vf6() != 0) && (func_0040a0d4(arg0, 0xB0, 0) != 0)) {
        return func_0040a0d4(arg0, 0xC0, 0);
    }
    return 0;
}
