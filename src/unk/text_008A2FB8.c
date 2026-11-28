#include "types.h"

u8 *func_0056500c();
s32 pushBack_0063be20(s32, u8 *);
extern s32 uMultiFilter_vftable;
extern s32 data_00ca8984;

void func_008a2fb8(void)
{
}

u8 *init_008a2fbc(void) {
    u8 *temp_r0;

    temp_r0 = func_0056500c();
    (*(s32 *)((u8 *)(temp_r0) + 8)) = 1;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &uMultiFilter_vftable;
    (*(s16 *)((u8 *)(temp_r0) + 0x32)) = 5;
    (*(s32 *)((u8 *)(temp_r0) + 0x34)) = 1;
    (*(s8 *)((u8 *)(temp_r0) + 0x30)) = 0;
    pushBack_0063be20(data_00ca8984, temp_r0);
    return temp_r0;
}
