#include "types.h"

extern u32 cParticleNodeInfinite_vftable;
extern void *init_002d8ef8(void *);

void *func_00457b04(void *param_1)
{
    u32 *p = (u32 *)init_002d8ef8(param_1);
    *p = (u32)&cParticleNodeInfinite_vftable;
    return p;
}
