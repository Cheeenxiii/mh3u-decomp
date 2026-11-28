#include "types.h"

u8 *initState_00389498();
extern s32 uIDPanelButtonTradeIO_vftable;

void func_00468e28(void)
{
}

void init_00468e2c(void) {
    u8 *temp_r0;

    temp_r0 = initState_00389498();
    (*(s32 *)((u8 *)(temp_r0) + 0x324)) = 0;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &uIDPanelButtonTradeIO_vftable;
}
