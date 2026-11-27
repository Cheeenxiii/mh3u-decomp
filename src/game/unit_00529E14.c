#include "types.h"

extern u32 data_00b7192c;
extern void *func_00529398(void *);

void *func_00529e14(void *param_1)
{
    u32 *p = (u32 *)func_00529398(param_1);
    *p = (u32)&data_00b7192c;
    return p;
}
