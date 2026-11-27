#include "types.h"

extern u32 uIDPanelButtonArrow_vftable;
extern void *func_00389498(void *);

void *func_0043468c(void *param_1)
{
    u32 *p = (u32 *)func_00389498(param_1);
    *p = (u32)&uIDPanelButtonArrow_vftable;
    return p;
}
