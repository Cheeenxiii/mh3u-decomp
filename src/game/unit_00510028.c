#include "types.h"

extern u32 cParticleGeneratorLitePolyline_vftable;
extern void *func_004147bc(void *);

void *func_00510028(void *param_1)
{
    u32 *p = (u32 *)func_004147bc(param_1);
    *p = (u32)&cParticleGeneratorLitePolyline_vftable;
    return p;
}
