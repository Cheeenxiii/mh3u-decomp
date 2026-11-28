#include "types.h"

extern void setPosition_00270700(u32 a, u32 *b);



void func_00264d70(u32 param_1, u32 param_2, u32 *param_3)
{
    if (param_2 == 0)
        return;
    setPosition_00270700(param_2, param_3);
}
