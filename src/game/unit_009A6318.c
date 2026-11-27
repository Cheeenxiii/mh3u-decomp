#include "types.h"

extern u32 data_00b69d68;
extern void *func_00537520(void *);

void *func_009a6318(void *param_1)
{
    u32 *p = (u32 *)func_00537520(param_1);
    *p = (u32)&data_00b69d68;
    return p;
}
