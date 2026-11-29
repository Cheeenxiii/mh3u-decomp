/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void cParticleGeneratorLine_updateLineParticles(u8 *arg0, u8 *arg1);
s32 cParticleGenerator_spawnParticle_0040d4c8(s32 arg0, u8 *arg1, s32 arg2);
s32 cParticleGenerator_spawnParticle_0040d538(s32 arg0, u8 *arg1, s32 arg2);
void calcJointPosition_004071e0(s32 arg0, u8 *arg1, s32 arg2);
void func_0040ad1c(u8 *arg0, u8 *arg1, s32 arg2);
s32 func_0040d048(u8 *arg0, u8 *arg1);
typedef s32 VFn2E(void **, u8 *, u8 *);
s32 cParticleGeneratorLine_generateParticle(u8 *arg0, u8 *arg1, s32 arg2) {
    s32 temp_r1;
    void **temp_r0;

    temp_r1 = LD(s32, arg1, 0x7C);
    switch ((u8) temp_r1) {
    default:
    case 5:
        temp_r0 = LDP(void *, arg0, 4);
        VCALL(temp_r0, 0x2E, VFn2E)(temp_r0, arg0, arg1);
        return 1;
    case 0:
        cParticleGeneratorLine_updateLineParticles(arg0, arg1);

        return 1;
    case 1:
        calcJointPosition_004071e0((s32) arg0, arg1, arg2);

        return 1;
    case 2:
        func_0040d048(arg0, arg1);

        return 1;
    case 3:
        func_0040ad1c(arg0, arg1, arg2);

        return 1;
    case 4:
        return cParticleGenerator_spawnParticle_0040d4c8((s32) arg0, arg1, arg2);
    case 6:
        return cParticleGenerator_spawnParticle_0040d538((s32) arg0, arg1, arg2);
    }
}
