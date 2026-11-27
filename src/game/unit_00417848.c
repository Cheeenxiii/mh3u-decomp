#include "types.h"

extern u32 data_00b5c090;
extern void *func_00974018(void *);

void *func_00417848(void *param_1)
{
    u32 *p = (u32 *)func_00974018(param_1);
    *p = (u32)&data_00b5c090;
    return p;
}
