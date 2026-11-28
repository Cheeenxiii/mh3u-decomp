#include "types.h"

u8 *initState_00389498();
extern s32 uIDPanelButtonTradeSel_vftable;

void initManager(void) {
    u8 *temp_r0;

    temp_r0 = initState_00389498();
    (*(s32 *)((u8 *)(temp_r0) + 0x324)) = 0;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &uIDPanelButtonTradeSel_vftable;
    (*(s32 *)((u8 *)(temp_r0) + 0x32C)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x330)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x334)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x338)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x33C)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x340)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x344)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x348)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x34C)) = 0;
    (*(s8 *)((u8 *)(temp_r0) + 0x350)) = 0;
}
