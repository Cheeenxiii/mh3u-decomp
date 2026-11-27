#include "types.h"

extern u32 data_00b594a0;
extern void *func_001f36f0(void *);

void *func_003cf908(void *param_1)
{
    u32 *p = (u32 *)func_001f36f0(param_1);
    *p = (u32)&data_00b594a0;
    return p;
}
