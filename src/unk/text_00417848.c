#include "types.h"

extern u32 uIDArenaBackGround_vftable;
extern void *func_00974018(void *);

void *func_00417848(void *param_1)
{
    u32 *p = (u32 *)func_00974018(param_1);
    *p = (u32)&uIDArenaBackGround_vftable;
    return p;
}
