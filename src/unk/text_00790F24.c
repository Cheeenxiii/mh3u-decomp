#include "types.h"

extern u32 uEm030_vftable;
extern void *initParam(void *);

void *func_00790f24(void *param_1)
{
    u32 *p = (u32 *)initParam(param_1);
    *p = (u32)&uEm030_vftable;
    return p;
}
