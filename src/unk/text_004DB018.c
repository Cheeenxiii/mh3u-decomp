#include "types.h"

extern u32 cParticleGeneratorAxisPolygon_vftable;
extern void *initDefault_004147bc(void *);

void *func_004db018(void *param_1)
{
    u32 *p = (u32 *)initDefault_004147bc(param_1);
    *p = (u32)&cParticleGeneratorAxisPolygon_vftable;
    return p;
}
