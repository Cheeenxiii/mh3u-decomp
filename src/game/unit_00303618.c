#include "types.h"

extern u32 data_00b545dc;
extern void *func_00974308(void *);

void *func_00303618(void *param_1)
{
    u32 *p = (u32 *)func_00974308(param_1);
    *p = (u32)&data_00b545dc;
    return p;
}
