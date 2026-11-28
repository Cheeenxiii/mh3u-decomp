#include "types.h"

u8 *func_001f36f0();
extern s32 uIDCockpitFilter_vftable;

void func_003cf830(void)
{
}

void func_003cf834(void) {
    u8 *temp_r0;

    temp_r0 = func_001f36f0();
    (*(s32 *)((u8 *)(temp_r0) + 0x1F8)) = 0;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &uIDCockpitFilter_vftable;
    (*(s32 *)((u8 *)(temp_r0) + 0x1FC)) = 0;
}
