/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 cParticleGenerator_generateParticle_00407050(s32);
s32 func_00409bbc(s32);
s32 cParticleGenerator_spawnParticle_0040ef7c(s32);
s32 cParticleGenerator_generateParticle_0040f08c(s32);
s32 cParticleGenerator_drawParticle(s32);

s32 func_00400c80(u8 *arg0, s32 arg4) {
    s32 temp_lr;

    temp_lr = (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x2C))) + 0x7C));
    switch ((u8) temp_lr) {
    default:
        return 0;
    case 0:
        return func_00409bbc(arg4);
    case 1:
        return cParticleGenerator_spawnParticle_0040ef7c(arg4);
    case 2:
        return cParticleGenerator_drawParticle(arg4);
    case 3:
        return cParticleGenerator_generateParticle_0040f08c(arg4);
    case 4:
        return cParticleGenerator_generateParticle_00407050(arg4);
    }
}
