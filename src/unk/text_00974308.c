#include "types.h"

extern u32 uIDLBase_vftable;
extern void *func_00537520(void *);

void *func_00974308(void *param_1)
{
    u32 *p = (u32 *)func_00537520(param_1);
    *p = (u32)&uIDLBase_vftable;
    return p;
}
