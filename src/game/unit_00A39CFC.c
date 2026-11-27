#include "types.h"

u32 func_00a39cfc(u32 *a1, u32 a2)
{
    u32 v0 = a1[0x357];
    u32 v1 = ((u32 *)v0)[0x1c0];
    if (v1 & a2)
        return 1;
    return 0;
}
