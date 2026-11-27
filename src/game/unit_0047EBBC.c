#include "types.h"

extern u32 data_00b61430;
extern void *func_004147bc(void *);

void *func_0047ebbc(void *param_1)
{
    u32 *p = (u32 *)func_004147bc(param_1);
    *p = (u32)&data_00b61430;
    return p;
}
