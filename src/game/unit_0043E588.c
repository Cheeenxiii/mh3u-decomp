#include "types.h"

extern u32 data_00b5e990;
extern void *func_004147bc(void *);

void *func_0043e588(void *param_1)
{
    u32 *p = (u32 *)func_004147bc(param_1);
    *p = (u32)&data_00b5e990;
    return p;
}
