#include "types.h"

extern u32 uIDStudio_vftable;
extern void *func_00974308(void *);

void *func_009a8c44(void *param_1)
{
    u32 *p = (u32 *)func_00974308(param_1);
    *p = (u32)&uIDStudio_vftable;
    return p;
}
