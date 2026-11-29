#include "types.h"

s32 MtString_assign(u8 *, s32 *);
extern s32 data_00b35480;
extern s32 cZoneContents_vftable;

void func_002d9e20(void)
{
}

u8 *func_002d9e24(u8 *arg0) {
    (*(s32 **)((u8 *)(arg0) + 0)) = &cZoneContents_vftable;
    (*(s32 *)((u8 *)(arg0) + 4)) = 0;
    (*(s32 *)((u8 *)(arg0) + 8)) = 0;
    MtString_assign(arg0 + 4, &data_00b35480);
    MtString_assign(arg0 + 8, &data_00b35480);
    (*(s8 *)((u8 *)(arg0) + 0xC)) = 0;
    return arg0;
}
