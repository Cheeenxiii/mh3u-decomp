#include "types.h"

extern u32 data_00b59c14;
extern void *func_00974308(void *);

void *func_003d490c(void *param_1)
{
    u32 *p = (u32 *)func_00974308(param_1);
    *p = (u32)&data_00b59c14;
    return p;
}
