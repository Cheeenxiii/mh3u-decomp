#include "types.h"

extern u32 data_00b692c4;
extern void *func_009bdb94(void *);

void *func_00979a28(void *param_1)
{
    u32 *p = (u32 *)func_009bdb94(param_1);
    *p = (u32)&data_00b692c4;
    return p;
}
