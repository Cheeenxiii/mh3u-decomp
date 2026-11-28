#include "types.h"

u8 *initState_00389498();
extern s32 uIDPanelButtonTradeType_vftable;

void func_0047fb38(void)
{
}

void func_0047fb3c(void) {
    u8 *temp_r0;

    temp_r0 = initState_00389498();
    (*(s32 *)((u8 *)(temp_r0) + 0x324)) = 0;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &uIDPanelButtonTradeType_vftable;
}
