#include "types.h"

extern u32 cParticleGeneratorPolygonStrip_vftable;
extern void *func_004147bc(void *);

void *func_00514df0(void *param_1)
{
    u32 *p = (u32 *)func_004147bc(param_1);
    *p = (u32)&cParticleGeneratorPolygonStrip_vftable;
    return p;
}
