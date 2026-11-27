#include "types.h"

extern u32 data_00b55764;
extern void *func_0056500c(void *);

void *func_0033b914(void *param_1)
{
    u32 *p = (u32 *)func_0056500c(param_1);
    *p = (u32)&data_00b55764;
    return p;
}
