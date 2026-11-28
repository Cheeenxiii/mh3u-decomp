#include "types.h"

extern u32 rAppResource_vftable;
extern void *func_0097e064(void *);

void *func_00298994(void *param_1)
{
    u32 *p = (u32 *)func_0097e064(param_1);
    *p = (u32)&rAppResource_vftable;
    return p;
}
