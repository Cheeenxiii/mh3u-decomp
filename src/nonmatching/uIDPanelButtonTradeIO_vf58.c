/* Not matching yet: equivalent code, a few instructions differ. */
/* name: initTradeIOPanel */
#include "game/uIDPanelButtonTradeIO.h"

s32 findEntryIndex_00a2dd74(u8 *, s32);
s32 *findItemById_00a2df8c(u8 *, s32);
void **func_003e522c(void **, s32);
void **func_00a2dd50(u8 *, s32, s32);
void uIDCockpitItem_setId(u8 *, s32, s32);
s32 updateState_0054937c(void);
extern s32 cGUIInstAnimation_DTI;
extern s32 cGUIObjPolygon_DTI;

void uIDPanelButtonTradeIO_vf58(u8 *arg0) {
    s32 temp_r0_5;
    void **temp_r0;
    void **temp_r0_3;
    void **var_r0_2;
    void **var_r5;
    u8 *temp_r0_2;
    u8 *temp_r0_4;
    u8 *var_r0;
    u8 *var_r0_3;

    updateState_0054937c();
    *(void ***)((u8 *)(arg0) + 0x190) = func_00a2dd50(arg0, 2, 1);
    temp_r0 = func_00a2dd50(arg0, 0x16, 0);
    if (temp_r0 != NULL) {
        temp_r0_2 = (*(u8 *(**)(void **))((u8 *)(*temp_r0) + 0x14))(temp_r0);
        if ((*(s32 *)((u8 *)(temp_r0_2) + 4)) != (*(s32 *)((u8 *)(&cGUIInstAnimation_DTI) + 4))) {
            var_r0 = *(void **)((u8 *)(temp_r0_2) + 0x10);
            if (var_r0 != NULL) {
loop_3:
                if ((*(s32 *)((u8 *)(var_r0) + 4)) != (*(s32 *)((u8 *)(&cGUIInstAnimation_DTI) + 4))) {
                    var_r0 = *(void **)((u8 *)(var_r0) + 0x10);
                    if (var_r0 == NULL) {
                        goto block_5;
                    }
                    goto loop_3;
                }
                goto block_17;
            }
            goto block_5;
        }
block_17:
        var_r0_2 = temp_r0;
    } else {
block_5:
        var_r0_2 = NULL;
    }
    if (var_r0_2 == NULL) {
        var_r5 = NULL;
    } else {
        temp_r0_3 = func_003e522c(var_r0_2, 2);
        if (temp_r0_3 != NULL) {
            var_r5 = temp_r0_3;
            temp_r0_4 = (*(u8 *(**)(void **))((u8 *)(*temp_r0_3) + 0x14))(var_r5);
            if ((*(s32 *)((u8 *)(temp_r0_4) + 4)) != (*(s32 *)((u8 *)(&cGUIObjPolygon_DTI) + 4))) {
                var_r0_3 = *(void **)((u8 *)(temp_r0_4) + 0x10);
                if (var_r0_3 != NULL) {
loop_11:
                    if ((*(s32 *)((u8 *)(var_r0_3) + 4)) != (*(s32 *)((u8 *)(&cGUIObjPolygon_DTI) + 4))) {
                        var_r0_3 = *(void **)((u8 *)(var_r0_3) + 0x10);
                        if (var_r0_3 == NULL) {
                            goto block_13;
                        }
                        goto loop_11;
                    }
                } else {
                    goto block_13;
                }
            }
        } else {
block_13:
            var_r5 = NULL;
        }
    }
    *(void ***)((u8 *)(arg0) + 0x290) = var_r5;
    temp_r0_5 = findEntryIndex_00a2dd74(arg0, 9);
    *(s32 *)((u8 *)(arg0) + 0x2A8) = temp_r0_5;
    if (temp_r0_5 != 0) {
        uIDCockpitItem_setId((u8 *)temp_r0_5, 0, 0);
    }
    *(void ***)((u8 *)(arg0) + 0x2AC) = func_003e522c(func_00a2dd50(arg0, 3, 1), 0x22);
    *(s32 *)((u8 *)(arg0) + 0x2B8) = (s32)findItemById_00a2df8c(arg0, 0x19);
    *(s32 *)((u8 *)(arg0) + 0x2BC) = (s32)findItemById_00a2df8c(arg0, 0x15);
    *(s32 *)((u8 *)(arg0) + 0x2C0) = (s32)findItemById_00a2df8c(arg0, 0x16);
    *(s32 *)((u8 *)(arg0) + 0x2C4) = (s32)findItemById_00a2df8c(arg0, 0x17);
    *(s32 *)((u8 *)(arg0) + 0x2C8) = (s32)findItemById_00a2df8c(arg0, 0x20);
    *(s32 *)((u8 *)(arg0) + 0x324) = findEntryIndex_00a2dd74(arg0, 0xB);
}
