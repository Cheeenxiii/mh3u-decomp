#include "types.h"

extern u32 uScrollCollision_vftable;
extern void *func_0056500c(void *);

void *func_003e3634(void *param_1)
{
    u32 *p = (u32 *)func_0056500c(param_1);
    *p = (u32)&uScrollCollision_vftable;
    return p;
}
