#include "types.h"

extern u32 uScrollCollision_vftable;
extern void *cUnit_ctor(void *);

void *func_003e3634(void *param_1)
{
    u32 *p = (u32 *)cUnit_ctor(param_1);
    *p = (u32)&uScrollCollision_vftable;
    return p;
}
