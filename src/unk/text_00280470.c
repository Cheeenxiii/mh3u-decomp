#include "types.h"

extern u32 uIDStudioDL_vftable;
extern void *func_009a8c44(void *);

void *func_00280470(void *param_1)
{
    u32 *p = (u32 *)func_009a8c44(param_1);
    *p = (u32)&uIDStudioDL_vftable;
    return p;
}
