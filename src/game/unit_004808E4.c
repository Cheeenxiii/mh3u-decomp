#include "types.h"

extern u32 data_00b61a80;
extern void *func_001f56e4(void *);

void *func_004808e4(void *param_1)
{
    u32 *p = (u32 *)func_001f56e4(param_1);
    *p = (u32)&data_00b61a80;
    return p;
}
