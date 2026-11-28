#include "types.h"

extern u32 cRemoteCall_vftable;

void func_00252f34(u32 *param_1)
{
    param_1[0] = (u32)&cRemoteCall_vftable;
    param_1[1] = 0;
}
