#include "types.h"

void cParticleGenerator_generateParticle_004099c0(s32 arg0, s32 arg1, u8 *arg2, s32 arg3);
void cParticleGenerator_generateParticle_0040e72c(s32 arg0, s32 arg1, s32 arg2, u8 *arg3);
void func_0040acec(s32 arg0, s32 arg1, u8 *arg2, s32 arg3) {
    cParticleGenerator_generateParticle_004099c0(arg0, arg1, arg2, arg3);
    cParticleGenerator_generateParticle_0040e72c(arg0, arg1, (s32) arg2, (u8 *) arg3);
}
