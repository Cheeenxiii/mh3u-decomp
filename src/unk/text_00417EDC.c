#include "types.h"

u8 *func_001f36f0();
extern s32 uIDCockpitGunLance_vftable;

void func_00417edc(void)
{
}

void init_00417ee0(void) {
    u8 *temp_r0;

    temp_r0 = func_001f36f0();
    (*(s32 *)((u8 *)(temp_r0) + 0x1F8)) = 0;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &uIDCockpitGunLance_vftable;
    (*(s32 *)((u8 *)(temp_r0) + 0x1FC)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x200)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x204)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x21C)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x208)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x244)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x258)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x220)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x20C)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x248)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x25C)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x224)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x210)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x24C)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x260)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x228)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x214)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x250)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x264)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x22C)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x218)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x254)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x268)) = 0;
}
