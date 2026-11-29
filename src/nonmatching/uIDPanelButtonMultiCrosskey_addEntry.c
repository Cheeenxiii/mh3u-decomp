/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void uIDPanelButtonMultiFisheryTab_updateTabPosition(s32 arg0, s32 arg1);
void uIDPanelButtonMultiCrosskey_addEntry(u8 *arg0, u8 *arg1) {
    u16 temp_r1;
    u8 *temp_r1_2;
    u8 *temp_r1_3;

    temp_r1 = LD(u16, arg0, 0x4D4);
    if ((u32) temp_r1 < 0xCU) {
        LD(u16, arg0, 0x4D4) = (u16) (temp_r1 + 1);
        temp_r1_2 = arg0 + (temp_r1 * 0x24);
        temp_r1_3 = temp_r1_2 + 0x324;
        LD(s32, temp_r1_2, 0x324) = (s32) (LD(s32, arg1, 0));
        LD(s32, temp_r1_3, 4) = (s32) (LD(s32, arg1, 4));
        LD(u8, temp_r1_3, 8) = (u8) (LD(u8, arg1, 8));
        LD(s32, temp_r1_3, 0xC) = (s32) (LD(s32, arg1, 0xC));
        LD(u16, temp_r1_3, 0x10) = (u16) (LD(u16, arg1, 0x10));
        uIDPanelButtonMultiFisheryTab_updateTabPosition((s32) arg0, (s32) temp_r1_3);
    }
}
