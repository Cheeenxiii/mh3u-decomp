#include "types.h"

extern u32 cParticleGeneratorBillboard_vftable;
extern void *initDefault_004147bc(void *);

void *func_0049db9c(void *param_1)
{
    u32 *p = (u32 *)initDefault_004147bc(param_1);
    *p = (u32)&cParticleGeneratorBillboard_vftable;
    return p;
}
