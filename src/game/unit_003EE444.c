#include "types.h"

extern u32 data_00b5ad98;
extern void *func_00974308(void *);

void *func_003ee444(void *param_1)
{
    u32 *p = (u32 *)func_00974308(param_1);
    *p = (u32)&data_00b5ad98;
    return p;
}
