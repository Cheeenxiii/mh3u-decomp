/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 uID_dtor_005375f0(u8 *);
extern s32 uIDLobbyQuestBoardRoot_vftable;

void uIDLobbyQuestBoardRoot_dtor_00475ac8(u8 *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0x1F0));
    (*(s32 **)((u8 *)(arg0) + 0)) = &uIDLobbyQuestBoardRoot_vftable;
    if (temp_r0 != NULL) {
        temp_r1 = (*(s32 *)((u8 *)(temp_r0) + 4)) & 7;
        if ((temp_r1 != 2) && (temp_r1 != 1)) {
            (*(void **)((u8 *)(arg0) + 0x1F0)) = NULL;
        } else if ((temp_r1 != 2) && (temp_r1 != 1)) {

        } else {
            (*(s32 (**)())((u8 *)((*(void **)((u8 *)(temp_r0) + 0))) + 0x40))();
            (*(void **)((u8 *)(arg0) + 0x1F0)) = NULL;
        }
    }
    temp_r0_2 = (*(void **)((u8 *)(arg0) + 0x1E8));
    if (temp_r0_2 != NULL) {
        temp_r1_2 = (*(s32 *)((u8 *)(temp_r0_2) + 4)) & 7;
        if ((temp_r1_2 != 2) && (temp_r1_2 != 1)) {
            (*(void **)((u8 *)(arg0) + 0x1E8)) = NULL;
        } else if ((temp_r1_2 != 2) && (temp_r1_2 != 1)) {

        } else {
            (*(s32 (**)())((u8 *)((*(void **)((u8 *)(temp_r0_2) + 0))) + 0x40))();
            (*(void **)((u8 *)(arg0) + 0x1E8)) = NULL;
        }
    }
    temp_r0_3 = (*(void **)((u8 *)(arg0) + 0x1EC));
    if (temp_r0_3 != NULL) {
        temp_r1_3 = (*(s32 *)((u8 *)(temp_r0_3) + 4)) & 7;
        if ((temp_r1_3 != 2) && (temp_r1_3 != 1)) {
            (*(void **)((u8 *)(arg0) + 0x1EC)) = NULL;
        } else if ((temp_r1_3 != 2) && (temp_r1_3 != 1)) {

        } else {
            (*(s32 (**)())((u8 *)((*(void **)((u8 *)(temp_r0_3) + 0))) + 0x40))();
            (*(void **)((u8 *)(arg0) + 0x1EC)) = NULL;
        }
    }
    uID_dtor_005375f0(arg0);
}
