#include "types.h"

extern u32 cParticleGeneratorModel_vftable;
extern void *initDefault_004147bc(void *);

void *func_0047ebbc(void *param_1)
{
    u32 *p = (u32 *)initDefault_004147bc(param_1);
    *p = (u32)&cParticleGeneratorModel_vftable;
    return p;
}
