/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 uIDPanelButtonMultiFisheryTab_updateTabPosition();

void uIDPanelButtonMultiCrosskey_addEntry(u8 *arg0, u8 *arg1) {
    u16 temp_r1;
    u8 *temp_r1_2;
    u8 *temp_r1_3;

    temp_r1 = (*(u16 *)((u8 *)(arg0) + 0x4D4));
    if ((u32) temp_r1 < 0xCU) {
        (*(u16 *)((u8 *)(arg0) + 0x4D4)) = (u16) (temp_r1 + 1);
        temp_r1_2 = arg0 + (temp_r1 * 0x24);
        temp_r1_3 = temp_r1_2 + 0x324;
        (*(s32 *)((u8 *)(temp_r1_2) + 0x324)) = (s32) (*(s32 *)((u8 *)(arg1) + 0));
        (*(s32 *)((u8 *)(temp_r1_3) + 4)) = (s32) (*(s32 *)((u8 *)(arg1) + 4));
        (*(u8 *)((u8 *)(temp_r1_3) + 8)) = (u8) (*(u8 *)((u8 *)(arg1) + 8));
        (*(s32 *)((u8 *)(temp_r1_3) + 0xC)) = (s32) (*(s32 *)((u8 *)(arg1) + 0xC));
        (*(u16 *)((u8 *)(temp_r1_3) + 0x10)) = (u16) (*(u16 *)((u8 *)(arg1) + 0x10));
        uIDPanelButtonMultiFisheryTab_updateTabPosition();
    }
}
