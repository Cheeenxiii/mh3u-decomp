#include "types.h"

extern u32 func_002651e0(u32 a, u32 b);

u32 func_001624cc(u32 param_1, u32 param_2)
{
    u32 p;
    p = *(u32 *)(param_1 + 0x3f4);
    if (p == 0)
        return 0;
    return func_002651e0(p, param_2);
}
