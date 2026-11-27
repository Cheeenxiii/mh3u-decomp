#include "types.h"

extern u32 data_00b6920c;
extern void *func_009bdb94(void *);

void *func_00977e60(void *param_1)
{
    u32 *p = (u32 *)func_009bdb94(param_1);
    *p = (u32)&data_00b6920c;
    return p;
}
