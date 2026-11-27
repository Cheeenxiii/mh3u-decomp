#include "types.h"

extern u32 cParticleGeneratorLine_vftable;
extern void *func_004147bc(void *);

void *func_00470d38(void *param_1)
{
    u32 *p = (u32 *)func_004147bc(param_1);
    *p = (u32)&cParticleGeneratorLine_vftable;
    return p;
}
