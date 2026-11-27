#include "types.h"

extern u32 uEm076_vftable;
extern void *func_00858ce4(void *);

void *func_00827cb4(void *param_1)
{
    u32 *p = (u32 *)func_00858ce4(param_1);
    *p = (u32)&uEm076_vftable;
    return p;
}
