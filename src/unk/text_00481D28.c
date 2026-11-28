#include "types.h"

u8 *initState_00389498();
extern s32 uIDPanelButtonTradePlace_vftable;

void func_00481d28(void)
{
}

void func_00481d2c(void) {
    u8 *temp_r0;

    temp_r0 = initState_00389498();
    (*(s32 *)((u8 *)(temp_r0) + 0x324)) = 0;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &uIDPanelButtonTradePlace_vftable;
}
