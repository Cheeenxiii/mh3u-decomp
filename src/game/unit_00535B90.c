#include "types.h"

extern void func_00292f40(u32 a, u32 *b);

void func_00535b90(u32 param_1, u32 param_2, u32 *param_3)
{
    if (param_2 == 0)
        return;
    func_00292f40(param_2, param_3);
}
