/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 cParticleGenerator_drawParticle();
s32 cParticleGenerator_generateParticle_00407050();
s32 cParticleGenerator_generateParticle_0040f08c();
s32 cParticleGenerator_spawnParticle_0040ef7c();
s32 func_00409bbc();
s32 func_00400c80(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_lr;

    temp_lr = LD(s32, LDP(void, arg0, 0x2C), 0x7C);
    switch ((u8) temp_lr) {
    default:
        return 0;
    case 0:
        return func_00409bbc(arg0, arg1, arg4);
    case 1:
        return cParticleGenerator_spawnParticle_0040ef7c((s32) arg0, arg1, arg2, arg3, arg4);
    case 2:
        return cParticleGenerator_drawParticle((s32) arg0, arg1, arg2, arg3, arg4);
    case 3:
        return cParticleGenerator_generateParticle_0040f08c((s32) arg0, arg1, arg2, arg3, arg4);
    case 4:
        return cParticleGenerator_generateParticle_00407050(arg0, arg1, arg4);
    }
}
