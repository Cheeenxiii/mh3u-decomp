#include "types.h"

extern u32 uQnpc002_vftable;
extern void *func_009bdb94(void *);

void *func_0097a608(void *param_1)
{
    u32 *p = (u32 *)func_009bdb94(param_1);
    *p = (u32)&uQnpc002_vftable;
    return p;
}
