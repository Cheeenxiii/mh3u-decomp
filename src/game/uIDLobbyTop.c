#include "types.h"
#include "ptr.h"
#include "game/uIDLobbyTop.h"

void cGUIInst_playSequence(u8 *arg0, s32 arg1, s32 arg2);
u8 *findEntryIndex_00a2dd74(u8 *arg0, s32 arg1);
void updateState_0054937c(u8 *arg0, f32 arg1);
extern P(u8) data_00c179d0;

/* name: onCursorMove */
void uIDLobbyTop_onCursorMove(u8 *arg0, u32 arg1) {
    s32 temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    s32 temp_r3;

    if (arg1 >= 0xCU) {
        return;
    }

    temp_r0 = *(s32 *)(arg0 + 0x310);
    if (temp_r0 != 0) {
        cGUIInst_playSequence((u8 *)temp_r0, arg1, 0);
        *(u32 *)(arg0 + 0x690) = arg1;
        updateState_0054937c(arg0, 0.0f);
    }

    temp_r3 = *(s32 *)(arg0 + 0x314);
    if (temp_r3 != 0) {
        switch (arg1) {
        case 0:
            if (*(u8 *)(data_00c179d0 + 0x889) == 1) {
                cGUIInst_playSequence((u8 *)temp_r3, 5, 0);
            } else {
                cGUIInst_playSequence((u8 *)temp_r3, 0, 0);
            }
            break;
        case 1:
            if (*(u8 *)(data_00c179d0 + 0x889) == 1) {
                cGUIInst_playSequence((u8 *)temp_r3, 15, 0);
            } else {
                cGUIInst_playSequence((u8 *)temp_r3, 10, 0);
            }
            break;
        case 2:
            if (*(u8 *)(data_00c179d0 + 0x889) == 1) {
                cGUIInst_playSequence((u8 *)temp_r3, 25, 0);
            } else {
                cGUIInst_playSequence((u8 *)temp_r3, 20, 0);
            }
            break;
        case 3:
            if (*(u8 *)(data_00c179d0 + 0x889) == 1) {
                cGUIInst_playSequence((u8 *)temp_r3, 35, 0);
            } else {
                cGUIInst_playSequence((u8 *)temp_r3, 30, 0);
            }
            break;
        }
    }

    temp_r0_2 = *(void **)(arg0 + 0x6A0);
    if (temp_r0_2 != NULL) {
        temp_r0_3 = findEntryIndex_00a2dd74(arg0, *(s32 *)(temp_r0_2 + 0xFC));
        if (temp_r0_3 != 0) {
            cGUIInst_playSequence(temp_r0_3, *(u16 *)(arg0 + 0x6AE), 0);
        }
        *(void **)(arg0 + 0x6A0) = NULL;
    }

    temp_r0_4 = *(void **)(arg0 + 0x69C);
    if (temp_r0_4 != NULL) {
        temp_r0_5 = findEntryIndex_00a2dd74(arg0, *(s32 *)(temp_r0_4 + 0xFC));
        if (temp_r0_5 != 0) {
            cGUIInst_playSequence(temp_r0_5, *(s16 *)(arg0 + 0x6A4), 0);
        }
        *(void **)(arg0 + 0x69C) = NULL;
    }
}
