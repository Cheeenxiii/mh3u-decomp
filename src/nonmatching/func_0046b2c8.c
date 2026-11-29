/* Not matching yet: equivalent code, a few instructions differ. */
/* name: initCockpitItem */
#include "types.h"

s32 findEntryIndex_00a2dd74(u8 *, s32);
s32 func_00323098(s32, s32, s32);
s32 func_003e522c(s32, s32);
s32 func_00a2dd50(u8 *, s32, s32);
s32 MtRandom_next(s32 *);
s32 setFlags_00535d70(u8 *, s32, s32);
s32 strlen_00105564(s32);
s32 uDrawIDGUI_setVisible(s32, s32);
void uIDCockpitItem_setId(u8 *arg0, s32 arg1, s32 arg2);
s32 updateState_0054937c(u8 *);
extern void **data_00c406a0;
extern s32 data_00d8992c;

void func_0046b2c8(u8 *arg0) {
    s32 var_r6;
    s32 var_r7;
    s32 temp_r0;
    s32 temp_r5;
    s32 temp_r8;
    s32 temp_sb;
    s32 var_r1;

    var_r6 = 0;
    var_r7 = 0;
    (*(s32 *)((u8 *)(arg0) + 4)) = (s32) ((*(s32 *)((u8 *)(arg0) + 4)) | 0x4000);
    (*(s32 (**)(u8 *, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x70))(arg0, 1);
    (*(s32 *)((u8 *)(arg0) + 0x1EC)) = (s32) (MtRandom_next(&data_00d8992c) & 1);
    temp_r0 = func_00a2dd50(arg0, 0xA, 1);
    setFlags_00535d70(arg0, temp_r0, 1);
    temp_r8 = func_003e522c(temp_r0, 0xE);
    temp_sb = func_003e522c(temp_r0, 0xF);
    temp_r5 = findEntryIndex_00a2dd74(arg0, 2);
    if ((*(s32 *)((u8 *)(arg0) + 0x1EC)) == 0) {
        var_r6 = (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 0x6A, 2);
        var_r7 = (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 0x6A, 3);
        uIDCockpitItem_setId(arg0, temp_r5, 0);
        var_r1 = 4;
        uIDCockpitItem_setId(arg0, temp_r5, var_r1);
    } else if ((*(s32 *)((u8 *)(arg0) + 0x1EC)) == 1) {
        var_r6 = (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 0x6A, 0);
        var_r7 = (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 0x6A, 1);
        uIDCockpitItem_setId(arg0, temp_r5, 0);
        var_r1 = 5;
        uIDCockpitItem_setId(arg0, temp_r5, var_r1);
    }
    updateState_0054937c(arg0);
    uDrawIDGUI_setVisible(temp_r8, 1);
    func_00323098(temp_r8, var_r6, strlen_00105564(var_r6));
    uDrawIDGUI_setVisible(temp_sb, 1);
    func_00323098(temp_sb, var_r7, strlen_00105564(var_r7));
}
