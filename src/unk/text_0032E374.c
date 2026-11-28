#include "types.h"

extern u32 sAppSystemBase_vftable;
extern void *func_00102c80(void *);

void *func_0032e374(void *param_1)
{
    u32 *p = (u32 *)func_00102c80(param_1);
    *p = (u32)&sAppSystemBase_vftable;
    return p;
}
