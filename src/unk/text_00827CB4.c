#include "types.h"

extern u32 uEm076_vftable;
extern void *initParam(void *);

void *func_00827cb4(void *param_1)
{
    u32 *p = (u32 *)initParam(param_1);
    *p = (u32)&uEm076_vftable;
    return p;
}
