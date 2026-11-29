/* Not matching yet: equivalent code, a few instructions differ. */
/* name: loadTextures */
#include "types.h"

s32 copyString_00105684(s32 *, s32, s32);
s32 func_00323098(void **, s32 *, s32);
s32 printDebugMessage(s32, s32, s32);
s32 strlen_00105564(s32 *);
s32 uDrawIDGUI_setVisible(s32, s32);
s32 uIDCockpitItem_setId(u8 *, s32, s32);
extern void **data_00c406a0;
extern s32 data_00c409d0;

void loadTextures_00482f8c(u8 *arg0) {
    s32 sp0[65];
    s32 *temp_r0;
    s32 *temp_r0_2;
    s32 *temp_r0_3;
    s32 *temp_r0_4;
    s32 *temp_r0_5;
    s32 *temp_r0_6;
    void **temp_r4;
    void **temp_r5;
    void **temp_r5_2;
    void **temp_r5_3;
    void **temp_r5_4;
    void **temp_r5_5;
    void **temp_r5_6;
    void **temp_r6;
    void **temp_r6_2;
    void **temp_r6_3;
    void **temp_r6_4;
    void **temp_r6_5;
    void **temp_r6_6;

    uDrawIDGUI_setVisible((*(s32 *)((u8 *)(arg0) + 0x5D0)), 0);
    uDrawIDGUI_setVisible((*(s32 *)((u8 *)(arg0) + 0x5D4)), 1);
    uDrawIDGUI_setVisible((*(s32 *)((u8 *)(arg0) + 0x5D8)), 1);
    uIDCockpitItem_setId((u8 *)(*(s32 *)((u8 *)(arg0) + 0x634)), 0x28, 1);
    temp_r5 = (*(void ***)((u8 *)(arg0) + 0x5FC));
    temp_r0 = (*(s32 *(**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 3, 0x1CD);
    if (temp_r0 != NULL) {
        func_00323098(temp_r5, temp_r0, strlen_00105564(temp_r0));
    } else {
        (*(s32 (**)(void **))((u8 *)(*temp_r5) + 0x5C))(temp_r5);
    }
    temp_r5_2 = (*(void ***)((u8 *)(arg0) + 0x600));
    temp_r0_2 = (*(s32 *(**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 3, 0x1CE);
    if (temp_r0_2 != NULL) {
        func_00323098(temp_r5_2, temp_r0_2, strlen_00105564(temp_r0_2));
    } else {
        (*(s32 (**)(void **))((u8 *)(*temp_r5_2) + 0x5C))(temp_r5_2);
    }
    temp_r5_3 = (*(void ***)((u8 *)(arg0) + 0x604));
    temp_r0_3 = (*(s32 *(**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 3, 0x1CF);
    if (temp_r0_3 != NULL) {
        func_00323098(temp_r5_3, temp_r0_3, strlen_00105564(temp_r0_3));
    } else {
        (*(s32 (**)(void **))((u8 *)(*temp_r5_3) + 0x5C))(temp_r5_3);
    }
    temp_r5_4 = (*(void ***)((u8 *)(arg0) + 0x608));
    temp_r0_4 = (*(s32 *(**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 3, 0x1D0);
    if (temp_r0_4 != NULL) {
        func_00323098(temp_r5_4, temp_r0_4, strlen_00105564(temp_r0_4));
    } else {
        (*(s32 (**)(void **))((u8 *)(*temp_r5_4) + 0x5C))(temp_r5_4);
    }
    temp_r5_5 = (*(void ***)((u8 *)(arg0) + 0x60C));
    temp_r0_5 = (*(s32 *(**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 3, 0x1D9);
    if (temp_r0_5 != NULL) {
        func_00323098(temp_r5_5, temp_r0_5, strlen_00105564(temp_r0_5));
    } else {
        (*(s32 (**)(void **))((u8 *)(*temp_r5_5) + 0x5C))(temp_r5_5);
    }
    temp_r5_6 = (*(void ***)((u8 *)(arg0) + 0x610));
    temp_r0_6 = (*(s32 *(**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 3, 0x1D2);
    if (temp_r0_6 != NULL) {
        func_00323098(temp_r5_6, temp_r0_6, strlen_00105564(temp_r0_6));
    } else {
        (*(s32 (**)(void **))((u8 *)(*temp_r5_6) + 0x5C))(temp_r5_6);
    }
    copyString_00105684(sp0, printDebugMessage(data_00c409d0, (*(s32 *)((u8 *)(arg0) + 0x5C0)), 0xA), 0x100);
    temp_r6 = (*(void ***)((u8 *)(arg0) + 0x614));
    func_00323098(temp_r6, sp0, strlen_00105564(sp0));
    copyString_00105684(sp0, printDebugMessage(data_00c409d0, (*(s32 *)((u8 *)(arg0) + 0x5C0)), 0xB), 0x100);
    temp_r6_2 = (*(void ***)((u8 *)(arg0) + 0x618));
    func_00323098(temp_r6_2, sp0, strlen_00105564(sp0));
    copyString_00105684(sp0, printDebugMessage(data_00c409d0, (*(s32 *)((u8 *)(arg0) + 0x5C0)), 0xC), 0x100);
    temp_r6_3 = (*(void ***)((u8 *)(arg0) + 0x61C));
    func_00323098(temp_r6_3, sp0, strlen_00105564(sp0));
    copyString_00105684(sp0, printDebugMessage(data_00c409d0, (*(s32 *)((u8 *)(arg0) + 0x5C0)), 0xD), 0x100);
    temp_r6_4 = (*(void ***)((u8 *)(arg0) + 0x620));
    func_00323098(temp_r6_4, sp0, strlen_00105564(sp0));
    copyString_00105684(sp0, printDebugMessage(data_00c409d0, (*(s32 *)((u8 *)(arg0) + 0x5C0)), 0x1F), 0x100);
    temp_r6_5 = (*(void ***)((u8 *)(arg0) + 0x62C));
    func_00323098(temp_r6_5, sp0, strlen_00105564(sp0));
    copyString_00105684(sp0, printDebugMessage(data_00c409d0, (*(s32 *)((u8 *)(arg0) + 0x5C0)), 0x20), 0x100);
    temp_r6_6 = (*(void ***)((u8 *)(arg0) + 0x624));
    func_00323098(temp_r6_6, sp0, strlen_00105564(sp0));
    copyString_00105684(sp0, printDebugMessage(data_00c409d0, (*(s32 *)((u8 *)(arg0) + 0x5C0)), 6), 0x100);
    temp_r4 = (*(void ***)((u8 *)(arg0) + 0x628));
    func_00323098(temp_r4, sp0, strlen_00105564(sp0));
}
