#include "types.h"

extern u32 data_00b5bba4;
extern void *func_0056500c(void *);

void *func_003fad6c(void *param_1)
{
    u32 *p = (u32 *)func_0056500c(param_1);
    *p = (u32)&data_00b5bba4;
    return p;
}
