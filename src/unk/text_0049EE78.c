#include "types.h"

extern u32 cParticleGeneratorLensFlare_vftable;
extern void *initDefault_004147bc(void *);

void *func_0049ee78(void *param_1)
{
    u32 *p = (u32 *)initDefault_004147bc(param_1);
    *p = (u32)&cParticleGeneratorLensFlare_vftable;
    return p;
}
