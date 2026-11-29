#include "types.h"
#include "ptr.h"

s32 cParticleGenerator_vf19();
s32 updateNodes(u8 *, s32);

void cParticleGeneratorPolyline_vf19(u8 *arg0) {
    cParticleGenerator_vf19();
    updateNodes(arg0, LD(s32, arg0, 0x30) + 0x1B0);
}
