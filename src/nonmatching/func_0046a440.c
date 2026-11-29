/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 rGUI_zeroMemory(u8 *, s32);
s32 **initDefaultValues_003a2560();
s32 nID_cTouchManager_ctor(s32 **);
u8 *func_0051f11c(s32);
extern s32 data_00b606bc;

void func_0046a440(void) {
    s32 **temp_r0;
    u8 *temp_r0_2;

    temp_r0 = initDefaultValues_003a2560();
    *temp_r0 = &data_00b606bc;
    temp_r0 = (s32 **)((u8 *)temp_r0 + 0x358);
    temp_r0_2 = func_0051f11c(nID_cTouchManager_ctor(temp_r0) + 0x48);
    (*(s32 *)((u8 *)(temp_r0_2) + 0x40)) = 0;
    (*(s32 *)((u8 *)(temp_r0_2) + 0x44)) = 0;
    (*(s32 *)((u8 *)(temp_r0_2) + 0x48)) = 0;
    (*(s32 *)((u8 *)(temp_r0_2) + 0x4C)) = 0;
    (*(s32 *)((u8 *)(temp_r0_2) + 0x50)) = 0;
    (*(s32 *)((u8 *)(temp_r0_2) + 0x54)) = 0;
    (*(s32 *)((u8 *)(temp_r0_2) + 0x58)) = 0;
    (*(s32 *)((u8 *)(temp_r0_2) + 0x5C)) = 0;
    (*(s32 *)((u8 *)(temp_r0_2) + 0x64)) = 0;
    (*(s32 *)((u8 *)(temp_r0_2) + 0x6C)) = 0;
    (*(s32 *)((u8 *)(temp_r0_2) + 0x60)) = 0;
    (*(s32 *)((u8 *)(temp_r0_2) + 0x68)) = 0;
    (*(s32 *)((u8 *)(temp_r0_2) + 0x70)) = 0;
    (*(s32 *)((u8 *)(temp_r0_2) + 0x74)) = 0;
    rGUI_zeroMemory(temp_r0_2 + 0xE8, 0xD8);
}
