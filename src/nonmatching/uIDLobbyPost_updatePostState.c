/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updatePostState */
#include "types.h"

void uIDCockpitItem_setId(u8 *arg0, s32 arg1, s32 arg2);
s32 uIDLobbyPost_isReady();

s32 uIDLobbyPost_updatePostState(u8 *arg0, u8 *arg1) {
    s32 var_r1;
    s32 temp_r0_2;
    s32 var_r6;
    u8 temp_r1;
    void **temp_r0;

    var_r6 = 0;
    if (uIDLobbyPost_isReady() == 0) {
        if ((*(u8 *)((u8 *)(arg1) + 0x95)) == 0) {
            (*(u8 *)((u8 *)(arg0) + 0x3C1)) = 1U;
        } else {
            temp_r0 = (*(void ***)((u8 *)(arg0) + 0x1EC));
            if (temp_r0 != NULL) {
                (*(s32 (**)())((u8 *)(*temp_r0) + 0x5C))();
            }
        }
    }
    temp_r0_2 = (*(s32 *)((u8 *)(arg0) + 0x2A4));
    if (temp_r0_2 == 0) {
        return 0;
    }
    temp_r1 = (*(u8 *)((u8 *)(arg0) + 0x3C0));
    switch (temp_r1) {
    default:
        break;
    case 0:
        var_r1 = 0xF;
block_18:
        uIDCockpitItem_setId((u8 *)temp_r0_2, var_r1, 0);
block_19:
        (*(u8 *)((u8 *)(arg0) + 0x3C0)) = (u8) ((*(u8 *)((u8 *)(arg0) + 0x3C0)) + 1);
        break;
    case 1:
        if ((*(s32 (**)())((u8 *)(*(*(void ***)((u8 *)(arg0) + 0x248))) + 0x54))() == 0) {
            return 0;
        }
        goto block_19;
    case 2:
        var_r1 = 0x1D;
        goto block_18;
    case 3:
        if ((*(u8 *)((u8 *)(arg0) + 0x3C1)) == 0) {
            return 0;
        }
        var_r1 = 0x10;
        goto block_18;
    case 4:
        if ((*(s32 (**)())((u8 *)(*(*(void ***)((u8 *)(arg0) + 0x248))) + 0x54))() == 0) {
            return 0;
        }
        var_r6 = 1;
        (*(s8 *)((u8 *)(arg1) + 0x96)) = 1;
        goto block_19;
    }
    return var_r6;
}
