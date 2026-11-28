#include "types.h"

extern u32 uIDCommon_vftable;
extern void *init_00537520(void *);

void *func_009a6318(void *param_1)
{
    u32 *p = (u32 *)init_00537520(param_1);
    *p = (u32)&uIDCommon_vftable;
    return p;
}
