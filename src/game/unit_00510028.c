#include "types.h"

extern u32 data_00b62d5c;
extern void *func_004147bc(void *);

void *func_00510028(void *param_1)
{
    u32 *p = (u32 *)func_004147bc(param_1);
    *p = (u32)&data_00b62d5c;
    return p;
}
