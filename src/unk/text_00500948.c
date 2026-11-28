#include "types.h"

extern u32 func_0010b828(u32);

u32 func_00500948(u32 a1, u32 a2)
{
    u32 v1;
    u32 v2;
    u32 v3;
    u32 v4;
    u32 v5;
    u32 v6;

    v1 = a1;
    v2 = a2;
    v3 = func_0010b828(v1);
    if (v3 == 0)
        goto loc_50096c;
    if (v2 != 0 && v2 != 1)
        goto loc_50096c;
    v4 = 0x131e;
    v5 = *(u16 *)(v4 + v1);
    v6 = v1 + (v5 << 2) + 0x1000;
    v4 = *(u32 *)(v6 + 0xa0);
    *(u16 *)(v4 + 0x1e) = v2;
    v5 = *(u32 *)v4;
    *(u32 *)v4 = v5 | 0x40000000;
    return 1;
loc_50096c:
    return 0;
}
