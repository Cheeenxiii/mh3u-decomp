#include "types.h"

extern u32 uEnemy_EmJointCallback_vftable;

void func_00836b24(u32 *param_1)
{
    param_1[0] = (u32)&uEnemy_EmJointCallback_vftable;
    param_1[1] = 0;
}
