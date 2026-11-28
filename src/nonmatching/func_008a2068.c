/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u16 *func_008a2068_tbl;

u32 func_008a2068(void *arg)
{
    u32 v;
    u32 idx;

    v = *(u32 *)((u8 *)arg + 0x20c);
    *(u16 *)((u8 *)func_008a2068_tbl + (u32)arg) = (u16)(1 + (v >> 16));
    idx = *(u32 *)((u8 *)arg + 0x20c) >> 16;
    idx &= ~0xf000;
    return ((u32 *)func_008a2068_tbl)[idx];
}
