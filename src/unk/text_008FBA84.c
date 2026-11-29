#include "types.h"

u32 func_008fba84(u8 *r0, u32 r1, u32 r2, u32 r3)
{
    
    u32 a;
    u32 b;

    
    if (*(u16 *)(((u32)(*(u32 *)(r0 + 0xd5c))) + (0x1b8 + r1 * 2)) < 0x32)
    {
        return 0;
    }
    a = *(u16 *)(((u32)(*(u32 *)(r0 + 0xd5c))) + (0x1b4 + r1 * 2));
    b = r3 - r2;
    a = a - r2;
    if ((u16)a <= (u16)b)
    {
        return 1;
    }
    return 0;
}
