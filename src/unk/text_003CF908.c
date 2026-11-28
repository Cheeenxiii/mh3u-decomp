#include "types.h"

extern u32 uIDCockpitWsword_vftable;
extern void *func_001f36f0(void *);

void *func_003cf908(void *param_1)
{
    u32 *p = (u32 *)func_001f36f0(param_1);
    *p = (u32)&uIDCockpitWsword_vftable;
    return p;
}
