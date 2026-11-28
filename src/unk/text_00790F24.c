#include "types.h"

extern u32 uEm030_vftable;
extern void *func_00858ce4(void *);

void *func_00790f24(void *param_1)
{
    u32 *p = (u32 *)func_00858ce4(param_1);
    *p = (u32)&uEm030_vftable;
    return p;
}
