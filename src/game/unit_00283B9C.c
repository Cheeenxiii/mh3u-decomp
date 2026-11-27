#include "types.h"

extern u32 MtFileStream_vftable;

void func_00283b9c(u32 *param_1)
{
    param_1[0] = (u32)&MtFileStream_vftable;
    param_1[1] = 0;
}
