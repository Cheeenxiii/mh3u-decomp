#include "types.h"

extern u32 data_00b506c8;
extern void *func_009a8c44(void *);

void *func_00280470(void *param_1)
{
    u32 *p = (u32 *)func_009a8c44(param_1);
    *p = (u32)&data_00b506c8;
    return p;
}
