#include "types.h"

extern u32 data_00b4f640;
extern void *func_0022d354(void *);

void *func_0022d498(void *param_1)
{
    u32 *p = (u32 *)func_0022d354(param_1);
    *p = (u32)&data_00b4f640;
    return p;
}
