#include "types.h"

u8 *initState_00389498();
extern s32 uIDPanelButtonExchangeTopMenu_vftable;

void reset_004dc848(void) {
    u8 *temp_r0;

    temp_r0 = initState_00389498();
    (*(s32 *)((u8 *)(temp_r0) + 0x324)) = 0;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &uIDPanelButtonExchangeTopMenu_vftable;
    (*(s8 *)((u8 *)(temp_r0) + 0x328)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x284)) = (s32) ((*(s32 *)((u8 *)(temp_r0) + 0x284)) | 0x4000);
}
