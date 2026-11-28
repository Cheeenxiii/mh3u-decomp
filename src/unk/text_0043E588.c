#include "types.h"

extern u32 cEffectUnitGenerator_vftable;
extern void *initDefault_004147bc(void *);

void *func_0043e588(void *param_1)
{
    u32 *p = (u32 *)initDefault_004147bc(param_1);
    *p = (u32)&cEffectUnitGenerator_vftable;
    return p;
}
