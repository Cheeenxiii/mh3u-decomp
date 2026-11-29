/* Not matching yet: equivalent code, a few instructions differ. */
/* name: loadTextures */
#include "types.h"

s32 copyString_00105684(s32 *, s32, s32);
s32 func_00323098(void **, s32 *, s32);
s32 printDebugMessage(s32, s32, s32);
s32 strlen_00105564(s32 *);
s32 uDrawIDGUI_setVisible(s32, s32);
void cGUIInst_playSequence(u8 *arg0, s32 arg1, s32 arg2);
extern void **data_00c406a0;
extern s32 data_00c409d0;

void loadTextures_00482f8c(u8 *arg0) {
    s32 sp0[0x41];
    s32 *temp_r0;
    void **temp_r5;

    uDrawIDGUI_setVisible((*(s32 *)((u8 *)(arg0) + 0x5D0)), 0);
    uDrawIDGUI_setVisible((*(s32 *)((u8 *)(arg0) + 0x5D4)), 1);
    uDrawIDGUI_setVisible((*(s32 *)((u8 *)(arg0) + 0x5D8)), 1);
    cGUIInst_playSequence((u8 *)(*(s32 *)((u8 *)(arg0) + 0x634)), 0x28, 1);

    temp_r5 = (*(void ***)((u8 *)(arg0) + 0x5FC));
    temp_r0 = (*(s32 *(**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 3, 0x1CD);
    if (temp_r0 == NULL) {
        (*(s32 (**)(void **))((u8 *)(*temp_r5) + 0x5C))(temp_r5);
    } else {
        func_00323098(temp_r5, temp_r0, strlen_00105564(temp_r0));
    }

    temp_r5 = (*(void ***)((u8 *)(arg0) + 0x600));
    temp_r0 = (*(s32 *(**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 3, 0x1CE);
    if (temp_r0 == NULL) {
        (*(s32 (**)(void **))((u8 *)(*temp_r5) + 0x5C))(temp_r5);
    } else {
        func_00323098(temp_r5, temp_r0, strlen_00105564(temp_r0));
    }

    temp_r5 = (*(void ***)((u8 *)(arg0) + 0x604));
    temp_r0 = (*(s32 *(**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 3, 0x1CF);
    if (temp_r0 == NULL) {
        (*(s32 (**)(void **))((u8 *)(*temp_r5) + 0x5C))(temp_r5);
    } else {
        func_00323098(temp_r5, temp_r0, strlen_00105564(temp_r0));
    }

    temp_r5 = (*(void ***)((u8 *)(arg0) + 0x608));
    temp_r0 = (*(s32 *(**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 3, 0x1D0);
    if (temp_r0 == NULL) {
        (*(s32 (**)(void **))((u8 *)(*temp_r5) + 0x5C))(temp_r5);
    } else {
        func_00323098(temp_r5, temp_r0, strlen_00105564(temp_r0));
    }

    temp_r5 = (*(void ***)((u8 *)(arg0) + 0x60C));
    temp_r0 = (*(s32 *(**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 3, 0x1D9);
    if (temp_r0 == NULL) {
        (*(s32 (**)(void **))((u8 *)(*temp_r5) + 0x5C))(temp_r5);
    } else {
        func_00323098(temp_r5, temp_r0, strlen_00105564(temp_r0));
    }

    temp_r5 = (*(void ***)((u8 *)(arg0) + 0x610));
    temp_r0 = (*(s32 *(**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 3, 0x1D2);
    if (temp_r0 == NULL) {
        (*(s32 (**)(void **))((u8 *)(*temp_r5) + 0x5C))(temp_r5);
    } else {
        func_00323098(temp_r5, temp_r0, strlen_00105564(temp_r0));
    }

    copyString_00105684(sp0, printDebugMessage(data_00c409d0, (*(s32 *)((u8 *)(arg0) + 0x5C0)), 0xA), 0x100);
    temp_r5 = (*(void ***)((u8 *)(arg0) + 0x614));
    func_00323098(temp_r5, sp0, strlen_00105564(sp0));

    copyString_00105684(sp0, printDebugMessage(data_00c409d0, (*(s32 *)((u8 *)(arg0) + 0x5C0)), 0xB), 0x100);
    temp_r5 = (*(void ***)((u8 *)(arg0) + 0x618));
    func_00323098(temp_r5, sp0, strlen_00105564(sp0));

    copyString_00105684(sp0, printDebugMessage(data_00c409d0, (*(s32 *)((u8 *)(arg0) + 0x5C0)), 0xC), 0x100);
    temp_r5 = (*(void ***)((u8 *)(arg0) + 0x61C));
    func_00323098(temp_r5, sp0, strlen_00105564(sp0));

    copyString_00105684(sp0, printDebugMessage(data_00c409d0, (*(s32 *)((u8 *)(arg0) + 0x5C0)), 0xD), 0x100);
    temp_r5 = (*(void ***)((u8 *)(arg0) + 0x620));
    func_00323098(temp_r5, sp0, strlen_00105564(sp0));

    copyString_00105684(sp0, printDebugMessage(data_00c409d0, (*(s32 *)((u8 *)(arg0) + 0x5C0)), 0x1F), 0x100);
    temp_r5 = (*(void ***)((u8 *)(arg0) + 0x62C));
    func_00323098(temp_r5, sp0, strlen_00105564(sp0));

    copyString_00105684(sp0, printDebugMessage(data_00c409d0, (*(s32 *)((u8 *)(arg0) + 0x5C0)), 0x20), 0x100);
    temp_r5 = (*(void ***)((u8 *)(arg0) + 0x624));
    func_00323098(temp_r5, sp0, strlen_00105564(sp0));

    copyString_00105684(sp0, printDebugMessage(data_00c409d0, (*(s32 *)((u8 *)(arg0) + 0x5C0)), 6), 0x100);
    temp_r5 = (*(void ***)((u8 *)(arg0) + 0x628));
    func_00323098(temp_r5, sp0, strlen_00105564(sp0));
}
