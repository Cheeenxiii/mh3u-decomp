/* name: setupParts */
#include "types.h"

s32 *findItemById_00a2df8c(u8 *, s32);
s32 *findNodeByType_00af1fbc(u8 *, s32);
s32 func_00535ef8(u8 *, s32, s32);
s32 *func_00af1ec4(u8 *, s32 *, s32);
s32 *func_00af2124(u8 *, s32);
s32 setFlags_00535d70(u8 *, s32 *, s32);
s32 uIDCockpitItem_setId(s32 *, s32, s32);
s32 uIDPanelButton_findButtonByID(u8 *, s32);

void uIDPanelButtonExchangeTopMenu_setupParts(u8 *arg0) {
    s32 *temp_r0;
    s32 *temp_r0_2;
    s32 *temp_r0_3;

    temp_r0 = (s32 *)uIDPanelButton_findButtonByID(arg0, 0x22);
    (*(s32 **)((u8 *)(arg0) + 0x190)) = temp_r0;
    (*(s32 *)((u8 *)(arg0) + 0x290)) = func_00535ef8(arg0, 0x18, 2);
    (*(s32 **)((u8 *)(arg0) + 0x194)) = temp_r0;
    temp_r0_2 = (s32 *)func_00af2124(arg0, 9);
    (*(s32 **)((u8 *)(arg0) + 0x2A8)) = temp_r0_2;
    if (temp_r0_2 != 0) {
        uIDCockpitItem_setId(temp_r0_2, 0, 0);
    }
    (*(s32 **)((u8 *)(arg0) + 0x2AC)) = func_00af1ec4(arg0, findNodeByType_00af1fbc(arg0, 0x28), 2);
    temp_r0_3 = findNodeByType_00af1fbc(arg0, 0x27);
    if (temp_r0_3 != 0) {
        setFlags_00535d70(arg0, temp_r0_3, 0);
    }
    (*(s32 *)((u8 *)(arg0) + 0x284)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x284)) | 0x4000);
    (*(s32 **)((u8 *)(arg0) + 0x2B8)) = findItemById_00a2df8c(arg0, 0x19);
    (*(s32 **)((u8 *)(arg0) + 0x2BC)) = findItemById_00a2df8c(arg0, 0x15);
    (*(s32 **)((u8 *)(arg0) + 0x2C0)) = findItemById_00a2df8c(arg0, 0x16);
    (*(s32 **)((u8 *)(arg0) + 0x2C4)) = findItemById_00a2df8c(arg0, 0x17);
    (*(s32 **)((u8 *)(arg0) + 0x2C8)) = findItemById_00a2df8c(arg0, 0x1E);
}
