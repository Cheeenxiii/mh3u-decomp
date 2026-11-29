/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **initDefaultValues_003a2560();
u8 *nID_cTouchManager_ctor(s32);
void func_0051f11c(u8 *arg0);
extern s32 data_00b61248;

void init_004775c8(void) {
    s32 **temp_r0;
    u8 *temp_r0_2;

    temp_r0 = initDefaultValues_003a2560();
    *temp_r0 = &data_00b61248;
    func_0051f11c((u8 *)temp_r0 + 0x354);
    temp_r0_2 = nID_cTouchManager_ctor(0) - 0x3C0;
    (*(s32 *)((u8 *)(temp_r0_2) + 0x394)) = 0;
    (*(s32 *)((u8 *)(temp_r0_2) + 0x3AC)) = 0;
    (*(s32 *)((u8 *)(temp_r0_2) + 0x398)) = 0;
    (*(s32 *)((u8 *)(temp_r0_2) + 0x3B0)) = 0;
    (*(s32 *)((u8 *)(temp_r0_2) + 0x39C)) = 0;
    (*(s32 *)((u8 *)(temp_r0_2) + 0x3B4)) = 0;
    (*(s32 *)((u8 *)(temp_r0_2) + 0x3A0)) = 0;
    (*(s32 *)((u8 *)(temp_r0_2) + 0x3B8)) = 0;
    (*(s32 *)((u8 *)(temp_r0_2) + 0x3A4)) = 0;
    (*(s32 *)((u8 *)(temp_r0_2) + 0x3A8)) = 0;
    (*(s32 *)((u8 *)(temp_r0_2) + 0x3BC)) = 0;
    (*(s32 *)((u8 *)(temp_r0_2) + 0x408)) = 0;
    (*(s32 *)((u8 *)(temp_r0_2) + 0x40C)) = 0;
    (*(s32 *)((u8 *)(temp_r0_2) + 0x410)) = 0;
    (*(s32 *)((u8 *)(temp_r0_2) + 0x414)) = 0;
    (*(s32 *)((u8 *)(temp_r0_2) + 0x418)) = 0;
}
