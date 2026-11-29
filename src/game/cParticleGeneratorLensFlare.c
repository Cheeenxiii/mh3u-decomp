#include "game/cParticleGeneratorLensFlare.h"
#include "ptr.h"

/* name: vf6 */
void cParticleGeneratorLensFlare_vf6(cParticleGeneratorLensFlare *this, int param_1, int param_2, s16 param_3)
{
    int iVar1;
    u32 uVar2;

    iVar1 = cParticleGenerator_vf6((cParticleGenerator *)this, param_1, param_2, param_3);
    if (iVar1 == 0) {
        return;
    }

    uVar2 = *(u32 *)(LD(u32, this, 0x30) + 0x40) & 0xff;
    if (uVar2 == 0) {
        return;
    }

    cParticleGeneratorSizeBillboard_initSize((int)this, 0xc0, ((uVar2 << 3) + 0xf) & ~0xf);
}
