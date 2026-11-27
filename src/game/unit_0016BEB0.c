#include "types.h"

extern u32 data_00b6bbd4;
extern void *func_0014bec4(void *);

void *func_0016beb0(void *param_1)
{
    u32 *p = (u32 *)func_0014bec4(param_1);
    *p = (u32)&data_00b6bbd4;
    return p;
}
