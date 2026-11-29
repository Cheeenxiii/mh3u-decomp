/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00394430(u8 *, s32);
s32 func_005358a4(u8 *, s32, s32);
s32 setFlags_00535d70(u8 *, s32, s32);
s32 cGUIInst_playSequence(s32, s8, s32);
s32 uIDPanelHunter_updateState(u8 *, s32);
s32 uIDPanelHunter_updateText(u8 *);
s32 updateState_0054937c(u8 *);
extern s32 data_00b916c0;
extern u8 *data_00c179c0;

void uIDPanelHunter_open(u8 *arg0) {
    s32 temp_r0_2;
    s32 temp_r0_4;
    s32 temp_r5;
    u8 temp_r0;
    u8 *temp_r0_3;

    temp_r0 = (*(u8 *)((u8 *)(arg0) + 0x57C));
    if ((temp_r0 != 0) && (temp_r0 != 5)) {
        return;
    }
    temp_r0_2 = (*(s32 *)((u8 *)(arg0) + 0x358));
    if (temp_r0_2 != 0) {
        cGUIInst_playSequence(temp_r0_2, 0xC, 0);
    }
    temp_r5 = (*(s32 *)((u8 *)(arg0) + 0x2A0));
    if (temp_r5 != 0) {
        (*(s32 *)((u8 *)(arg0) + 0x56C)) = (s32) (*(s32 *)((u8 *)(arg0) + 0x568));
        func_00394430(arg0, 1);
        setFlags_00535d70(arg0, temp_r5, 1);
        (*(s32 *)((u8 *)(arg0) + 0x580)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x580)) | 0x20);
    }
    uIDPanelHunter_updateState(arg0, 1);
    if ((*(u8 *)((u8 *)(data_00c179c0) + 0x1B65)) != 0) {
        (*(s8 *)((u8 *)(arg0) + 0x5B0)) = 5;
    }
    temp_r0_3 = (*(void **)((u8 *)(arg0) + 0x6C4));
    if (temp_r0_3 != NULL) {
        data_00b916c0 |= 0x20;
        (*(u8 *)((u8 *)(temp_r0_3) + 0x22)) = (u8) ((*(u8 *)((u8 *)(temp_r0_3) + 0x22)) | 1);
    }
    if ((*(u8 *)((u8 *)(arg0) + 0x6C8)) == 1) {
        temp_r0_4 = (*(s32 *)((u8 *)(arg0) + 0x344));
        if (temp_r0_4 != 0) {
            cGUIInst_playSequence(temp_r0_4, (*(s8 *)((u8 *)(arg0) + 0x5AA)), 0);
        }
        updateState_0054937c(arg0);
        func_005358a4(arg0, 1, 0);
    }
    (*(s8 *)((u8 *)((data_00c179c0 + 0x1B00)) + 0x67)) = 1;
    uIDPanelHunter_updateText(arg0);
}
