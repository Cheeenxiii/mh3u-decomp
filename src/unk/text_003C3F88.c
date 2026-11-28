#include "types.h"

extern u32 uIDResidentLoad_vftable;
extern void *func_00537520(void *);

void *func_003c3f88(void *param_1)
{
    u32 *p = (u32 *)func_00537520(param_1);
    *p = (u32)&uIDResidentLoad_vftable;
    return p;
}
