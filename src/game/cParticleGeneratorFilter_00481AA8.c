#include "types.h"

s32 cParticleGenerator_vf8();

void cParticleGeneratorFilter_vf8(u8 *arg0) {
    cParticleGenerator_vf8();
    (*(s8 *)((u8 *)(arg0) + 0x42)) = 0x32;
}
