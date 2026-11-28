/* Not matching yet: equivalent code, a few instructions differ. */
/* name: initCockpitItems */
#include "types.h"

s32 findEntryIndex_00a2dd74(u8 *, s32);
s32 func_0013fb7c(s32, s32);
void func_002bfc04(u8 *);
s32 func_00323098(void **, s32, s32);
void **func_003e522c(u8 *, s32);
s32 func_0087c3b8(u8 *);
u8 *func_00a2dd50(u8 *, s32, s32);
s32 setColor(u8 *, s32);
s32 strlen_00105564(s32);
s32 uDrawIDGUI_setDrawID(void **, s8 *, s32);
s32 uDrawIDGUI_setVisible(void **, s32);
void uIDCockpitItem_setId(u8 *, s32, s32);
s32 updateState_0054937c(u8 *);
extern s32 data_00b09454;
extern s32 data_00b9b724;
extern void **data_00c406a0;
extern s32 data_00c43360;

void func_003d9650(u8 *arg0) {
    s8 sp0;
    s8 sp1;
    s8 sp2;
    s8 sp3;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s32 temp_r5_5;
    s32 temp_r8;
    s32 temp_sb;
    s32 var_r4;
    s32 var_r4_2;
    u32 var_r0;
    void **temp_r4;
    void **temp_r4_2;
    void **temp_r4_3;
    void **temp_r5_4;
    void **temp_r6;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;

    temp_sb = data_00c43360 + 0x18;
    uIDCockpitItem_setId((u8 *)findEntryIndex_00a2dd74(arg0, 9), 4, 0);
    temp_r4 = func_003e522c(func_00a2dd50(arg0, 0x56, 1), 5);
    temp_r5 = func_0087c3b8((u8 *)3);
    (*(s32 *)((u8 *)temp_r4 + 0xE4)) = 0;
    uDrawIDGUI_setVisible(temp_r4, 1);
    if (temp_r5 != 0) {
        func_00323098(temp_r4, temp_r5, strlen_00105564(temp_r5));
    } else {
        (*(s32 (**)(void **))((u8 *)(*(void **)((u8 *)temp_r4)) + 0x5C))(temp_r4);
    }
    func_0013fb7c((s32)arg0, 1);
    temp_r4_2 = func_003e522c(func_00a2dd50(arg0, 0x56, 1), 0xA);
    temp_r5_2 = func_0087c3b8((u8 *)0xB);
    uDrawIDGUI_setVisible(temp_r4_2, 1);
    if (temp_r5_2 != 0) {
        func_00323098(temp_r4_2, temp_r5_2, strlen_00105564(temp_r5_2));
    } else {
        (*(s32 (**)(void **))((u8 *)(*temp_r4_2) + 0x5C))(temp_r4_2);
    }
    var_r4 = 0;
    temp_r8 = (s32)&data_00b09454 - 0x50;
    do {
        temp_r0 = func_00a2dd50(arg0, *(s32 *)(temp_r8 + (var_r4 * 4)), 1);
        (*(s32 *)((u8 *)temp_r0 + 0x70)) = (s32)((*(s32 *)((u8 *)temp_r0 + 0x70)) | 1);
        uIDCockpitItem_setId(
            (u8 *)findEntryIndex_00a2dd74(arg0, *(&data_00b09454 + (var_r4 * 4))),
            8,
            0
        );
        temp_r6 = func_003e522c(temp_r0, 4);
        temp_r5_3 = (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(
            data_00c406a0,
            0x69,
            var_r4 + 0x68
        );
        uDrawIDGUI_setVisible(temp_r6, 1);
        if (temp_r5_3 != 0) {
            func_00323098(temp_r6, temp_r5_3, strlen_00105564(temp_r5_3));
        } else {
            (*(s32 (**)(void **))((u8 *)(*temp_r6) + 0x5C))(temp_r6);
        }
        var_r4 += 1;
    } while (var_r4 < 0xC);
    var_r0 = *(u32 *)((u8 *)arg0 + 0x618);
    if (var_r0 > 1U) {
        var_r0 = 0;
        *(u32 *)((u8 *)arg0 + 0x618) = 0U;
    }
    setColor(arg0, *(s32 *)((u8 *)(temp_sb + (var_r0 * 4)) + 0x73E8));
    updateState_0054937c(arg0);
    var_r4_2 = 0;
    do {
        temp_r0_2 = func_00a2dd50(arg0, *(s32 *)(temp_r8 + (var_r4_2 * 4)), 1);
        (*(s32 *)((u8 *)temp_r0_2 + 0x70)) = (s32)((*(s32 *)((u8 *)temp_r0_2 + 0x70)) | 1);
        uDrawIDGUI_setVisible(func_003e522c(temp_r0_2, 0xF), 1);
        temp_r5_4 = func_003e522c(temp_r0_2, 0xF);
        temp_r0_3 = (u8 *)&data_00b9b724 + (var_r4_2 * 0x14);
        sp0 = (s8)(*(s32 *)(temp_r0_3 + 0xF0));
        sp1 = (s8)(*(s32 *)(temp_r0_3 + 0xF4));
        sp2 = (s8)(*(s32 *)(temp_r0_3 + 0xF8));
        sp3 = (s8)0xFF;
        if (temp_r5_4 != NULL) {
            uDrawIDGUI_setDrawID(temp_r5_4, &sp0, 0);
            uDrawIDGUI_setDrawID(temp_r5_4, &sp0, 1);
            uDrawIDGUI_setDrawID(temp_r5_4, &sp0, 2);
            uDrawIDGUI_setDrawID(temp_r5_4, &sp0, 3);
        }
        var_r4_2 += 1;
    } while (var_r4_2 < 0xC);
    temp_r4_3 = func_003e522c(func_00a2dd50(arg0, 0x5B, 1), 0x11);
    temp_r5_5 = func_0087c3b8((u8 *)0x10);
    uDrawIDGUI_setVisible(temp_r4_3, 1);
    if (temp_r5_5 != 0) {
        func_00323098(temp_r4_3, temp_r5_5, strlen_00105564(temp_r5_5));
    } else {
        (*(s32 (**)(void **))((u8 *)(*temp_r4_3) + 0x5C))(temp_r4_3);
    }
    func_002bfc04((u8 *)(*(s32 *)((u8 *)arg0 + 0xA08)));
}
