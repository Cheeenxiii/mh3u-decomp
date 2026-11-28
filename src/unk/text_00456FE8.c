#include "types.h"

extern u32 cParticleGeneratorHit_vftable;
extern void *initDefault_004147bc(void *);

void *func_00456fe8(void *param_1)
{
    u32 *p = (u32 *)initDefault_004147bc(param_1);
    *p = (u32)&cParticleGeneratorHit_vftable;
    return p;
}
