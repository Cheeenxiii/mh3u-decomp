#include "types.h"

extern u32 uGeometry2Base_vftable;
extern void *cUnit_ctor(void *);

void *func_0033b914(void *param_1)
{
    u32 *p = (u32 *)cUnit_ctor(param_1);
    *p = (u32)&uGeometry2Base_vftable;
    return p;
}
