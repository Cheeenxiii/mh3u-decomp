#include "types.h"

extern u32 cParticleGeneratorLight_vftable;
extern void *initDefault_004147bc(void *);

void *func_004791b4(void *param_1)
{
    u32 *p = (u32 *)initDefault_004147bc(param_1);
    *p = (u32)&cParticleGeneratorLight_vftable;
    return p;
}
