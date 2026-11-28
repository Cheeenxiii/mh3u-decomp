#include "types.h"

extern u32 cParticleGeneratorCustom_vftable;
extern void *func_004147bc(void *);

void *func_004811fc(void *param_1)
{
    u32 *p = (u32 *)func_004147bc(param_1);
    *p = (u32)&cParticleGeneratorCustom_vftable;
    return p;
}
