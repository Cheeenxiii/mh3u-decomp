#include "types.h"

extern u32 cParticleGeneratorLightShaft_vftable;
extern void *initDefault_004147bc(void *);

void *func_004d51d0(void *param_1)
{
    u32 *p = (u32 *)initDefault_004147bc(param_1);
    *p = (u32)&cParticleGeneratorLightShaft_vftable;
    return p;
}
