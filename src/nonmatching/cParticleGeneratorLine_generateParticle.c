/* Not matching yet: equivalent code, a few instructions differ. */
/* name: generateParticle */
#include "game/cParticleGeneratorLine.h"

s32 cParticleGeneratorLine_updateLineParticles(cParticleGeneratorLine *, u8 *);
s32 cParticleGenerator_spawnParticle_0040d4c8(cParticleGeneratorLine *, u8 *, u8 *);
s32 cParticleGenerator_spawnParticle_0040d538(cParticleGeneratorLine *, u8 *, u8 *);
s32 calcJointPosition_004071e0(cParticleGeneratorLine *, u8 *, u8 *);
s32 func_0040ad1c(cParticleGeneratorLine *, u8 *, u8 *);
s32 func_0040d048(cParticleGeneratorLine *, u8 *);

s32 cParticleGeneratorLine_generateParticle(cParticleGeneratorLine *this, u8 *arg1, u8 *arg2) {
    u8 type;
    cParticleGeneratorLine **vtable;

    type = *(u8 *)((u8 *)arg1 + 0x7C);
    switch (type) {
    case 0:
        cParticleGeneratorLine_updateLineParticles(this, arg1);
        return 1;
    case 1:
        calcJointPosition_004071e0(this, arg1, arg2);
        return 1;
    case 2:
        func_0040d048(this, arg1);
        return 1;
    case 3:
        func_0040ad1c(this, arg1, arg2);
        return 1;
    case 4:
        return cParticleGenerator_spawnParticle_0040d4c8(this, arg1, arg2);
    case 5:
    default:
        vtable = (cParticleGeneratorLine **)((u8 *)this + 4);
        (*(s32 (**)(cParticleGeneratorLine **, cParticleGeneratorLine *, u8 *))((u8 *)*vtable + 0xB8))(vtable, this, arg1);
        return 1;
    case 6:
        return cParticleGenerator_spawnParticle_0040d538(this, arg1, arg2);
    }
}
