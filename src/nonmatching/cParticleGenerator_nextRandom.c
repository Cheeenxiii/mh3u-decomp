/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern f32 data_003c8a44[];

f32 cParticleGenerator_nextRandom(u8 *arg0) {
    s32 v;
    v = *(s32 *)(arg0 + 0x44) + 1;
    *(s32 *)(arg0 + 0x44) = v;
    return data_003c8a44[(v << 0x14) >> 0x14];
}
