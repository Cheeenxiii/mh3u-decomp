/* Not matching yet: equivalent code, a few instructions differ. */
/* name: initButton */
#include "types.h"

s32 *findItemById_00a2df8c(u8 *, s32);
void **findNodeByType_00af1fbc(u8 *, s32);
void **func_003e522c(void **, s32);
void func_00535ef8(s32, s32, s32);
void **func_00a2dd50(u8 *, s32, s32);
s32 func_00af1ec4(u8 *, void **, s32);
s32 func_00af2124(u8 *, s32);
s32 uDrawIDGUI_setVisible(void **, s32);
void uIDCockpitItem_setId(u8 *, s32, s32);
s32 uIDPanelButton_findButtonByID(u8 *, s32);
extern s32 cGUIInstAnimVariable_DTI;
extern s32 cGUIObjTexture_DTI;

void uIDPanelButton_initButton(u8 *arg0) {
    s32 var_r6;
    void **temp_r0_2;
    void **temp_r0_4;
    void **temp_r0_8;
    void **var_r5;
    void **var_r0_3;
    void **var_r0_6;
    void **var_r5_2;
    void **var_r5_3;
    u8 *temp_r0_3;
    u8 *temp_r0_5;
    u8 *temp_r0_9;
    u8 *var_r0;
    u8 *var_r0_2;
    u8 *var_r0_4;
    u8 *var_r0_5;
    u8 *var_r0_7;
    s32 temp_r0;

    (*(s32 *)((u8 *)(arg0) + 0x190)) = uIDPanelButton_findButtonByID(arg0, 0x22);
    func_00535ef8((s32)arg0, 0x18, 2);
    (*(s32 *)((u8 *)(arg0) + 0x290)) = 0;
    temp_r0 = func_00af2124(arg0, 9);
    (*(s32 *)((u8 *)(arg0) + 0x2A8)) = temp_r0;
    if (temp_r0 != 0) {
        uIDCockpitItem_setId((u8 *)temp_r0, 0, 0);
    }
    temp_r0_2 = findNodeByType_00af1fbc(arg0, 0x37);
    if (temp_r0_2 == NULL) {
        var_r5 = NULL;
    } else {
        var_r5 = func_003e522c(temp_r0_2, 3);
        if (var_r5 != NULL) {
            temp_r0_3 = (*(u8 *(**)(void **))((u8 *)(*var_r5) + 0x14))(var_r5);
            if ((*(s32 *)((u8 *)(temp_r0_3) + 4)) != (*(s32 *)((u8 *)(&cGUIObjTexture_DTI) + 4))) {
                var_r0 = (*(void **)((u8 *)(temp_r0_3) + 0x10));
                if (var_r0 != NULL) {
loop_7:
                    if ((*(s32 *)((u8 *)(var_r0) + 4)) != (*(s32 *)((u8 *)(&cGUIObjTexture_DTI) + 4))) {
                        var_r0 = (*(void **)((u8 *)(var_r0) + 0x10));
                        if (var_r0 == NULL) {
                            goto block_9;
                        }
                        goto loop_7;
                    }
                } else {
                    goto block_9;
                }
            }
        } else {
block_9:
            var_r5 = NULL;
        }
    }
    (*(s32 *)((u8 *)(arg0) + 0x284)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x284)) | 0x4000);
    (*(void ***)((u8 *)(arg0) + 0x2B0)) = var_r5;
    (*(s32 *)((u8 *)(arg0) + 0x2B8)) = (s32)findItemById_00a2df8c(arg0, 0x19);
    (*(s32 *)((u8 *)(arg0) + 0x2BC)) = (s32)findItemById_00a2df8c(arg0, 0x15);
    (*(s32 *)((u8 *)(arg0) + 0x2C0)) = (s32)findItemById_00a2df8c(arg0, 0x16);
    (*(s32 *)((u8 *)(arg0) + 0x2C4)) = (s32)findItemById_00a2df8c(arg0, 0x17);
    (*(s32 *)((u8 *)(arg0) + 0x2C8)) = (s32)findItemById_00a2df8c(arg0, 0x21);
    (*(s32 *)((u8 *)(arg0) + 0x2CC)) = (s32)findItemById_00a2df8c(arg0, 0x19);
    (*(s32 *)((u8 *)(arg0) + 0x2D0)) = (s32)findItemById_00a2df8c(arg0, 0x22);
    var_r6 = 1;
    if ((*(s32 *)((u8 *)(arg0) + 0x180)) == 0x65) {
        var_r6 = 0;
    }
    temp_r0_4 = func_00a2dd50(arg0, 0x16, 0);
    if (temp_r0_4 != NULL) {
        temp_r0_5 = (*(u8 *(**)(void **))((u8 *)(*temp_r0_4) + 0x14))(temp_r0_4);
        if ((*(s32 *)((u8 *)(temp_r0_5) + 4)) != (*(s32 *)((u8 *)(&cGUIInstAnimVariable_DTI) + 4))) {
            var_r0_2 = (*(void **)((u8 *)(temp_r0_5) + 0x10));
            if (var_r0_2 != NULL) {
loop_15:
                if ((*(s32 *)((u8 *)(var_r0_2) + 4)) != (*(s32 *)((u8 *)(&cGUIInstAnimVariable_DTI) + 4))) {
                    var_r0_2 = (*(void **)((u8 *)(var_r0_2) + 0x10));
                    if (var_r0_2 == NULL) {
                        goto block_17;
                    }
                    goto loop_15;
                }
                goto block_39;
            }
            goto block_17;
        }
block_39:
        var_r0_3 = temp_r0_4;
    } else {
block_17:
        var_r0_3 = NULL;
    }
    if (var_r0_3 != NULL) {
        var_r5_2 = func_003e522c(var_r0_3, 0x19);
        if (var_r5_2 != NULL) {
            temp_r0_9 = (*(u8 *(**)(void **))((u8 *)(*var_r5_2) + 0x14))(var_r5_2);
            if ((*(s32 *)((u8 *)(temp_r0_9) + 4)) != (*(s32 *)((u8 *)(&cGUIObjTexture_DTI) + 4))) {
                var_r0_4 = (*(void **)((u8 *)(temp_r0_9) + 0x10));
                if (var_r0_4 == NULL) {
                    var_r5_2 = NULL;
                    goto block_40;
                }
loop_23:
                if ((*(s32 *)((u8 *)(var_r0_4) + 4)) != (*(s32 *)((u8 *)(&cGUIObjTexture_DTI) + 4))) {
                    var_r0_4 = (*(void **)((u8 *)(var_r0_4) + 0x10));
                    if (var_r0_4 != NULL) {
                        goto loop_23;
                    }
                } else {
                    goto block_40;
                }
            } else {
block_40:
                if (var_r5_2 != NULL) {
                    uDrawIDGUI_setVisible(var_r5_2, var_r6);
                }
            }
        }
    }
    temp_r0_8 = func_00a2dd50(arg0, 0x37, 0);
    if (temp_r0_8 != NULL) {
        temp_r0_9 = (*(u8 *(**)(void **))((u8 *)(*temp_r0_8) + 0x14))(temp_r0_8);
        if ((*(s32 *)((u8 *)(temp_r0_9) + 4)) != (*(s32 *)((u8 *)(&cGUIInstAnimVariable_DTI) + 4))) {
            var_r0_5 = (*(void **)((u8 *)(temp_r0_9) + 0x10));
            if (var_r0_5 != NULL) {
loop_28:
                if ((*(s32 *)((u8 *)(var_r0_5) + 4)) != (*(s32 *)((u8 *)(&cGUIInstAnimVariable_DTI) + 4))) {
                    var_r0_5 = (*(void **)((u8 *)(var_r0_5) + 0x10));
                    if (var_r0_5 == NULL) {
                        goto block_30;
                    }
                    goto loop_28;
                }
                goto block_43;
            }
            goto block_30;
        }
block_43:
        var_r0_6 = temp_r0_8;
    } else {
block_30:
        var_r0_6 = NULL;
    }
    if (var_r0_6 != NULL) {
        var_r5_3 = func_003e522c(var_r0_6, 3);
        if (var_r5_3 != NULL) {
            temp_r0_9 = (*(u8 *(**)(void **))((u8 *)(*var_r5_3) + 0x14))(var_r5_3);
            if ((*(s32 *)((u8 *)(temp_r0_9) + 4)) != (*(s32 *)((u8 *)(&cGUIObjTexture_DTI) + 4))) {
                var_r0_7 = (*(void **)((u8 *)(temp_r0_9) + 0x10));
                if (var_r0_7 == NULL) {
                    var_r5_3 = NULL;
                    goto block_45;
                }
loop_36:
                if ((*(s32 *)((u8 *)(var_r0_7) + 4)) != (*(s32 *)((u8 *)(&cGUIObjTexture_DTI) + 4))) {
                    var_r0_7 = (*(void **)((u8 *)(var_r0_7) + 0x10));
                    if (var_r0_7 != NULL) {
                        goto loop_36;
                    }
                } else {
                    goto block_44;
                }
            } else {
block_44:
                var_r5_3 = var_r5_3;
block_45:
                if (var_r5_3 != NULL) {
                    uDrawIDGUI_setVisible(var_r5_3, var_r6);
                }
            }
        }
    }
    if (var_r6 != 0) {
        (*(s32 *)((u8 *)(arg0) + 0x2AC)) = func_00af1ec4(arg0, temp_r0_2, 2);
    } else {
        (*(s32 *)((u8 *)(arg0) + 0x2AC)) = func_00af1ec4(arg0, temp_r0_2, 4);
    }
    (*(s32 *)((u8 *)(arg0) + 0x298)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x298)) | 0x204);
}
