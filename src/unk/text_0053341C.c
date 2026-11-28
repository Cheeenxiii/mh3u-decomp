#include "types.h"

extern u32 sID_IDResult_vftable;
extern void *func_00529398(void *);

void *func_0053341c(void *param_1)
{
    u32 *p = (u32 *)func_00529398(param_1);
    *p = (u32)&sID_IDResult_vftable;
    return p;
}
