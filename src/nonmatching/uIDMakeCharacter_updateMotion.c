/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 findEntryIndex_00a2dd74(s32, s32);
s32 uIDCockpitItem_setId(s32, s32, s32);
s32 updateState_0054937c(s32);

void uIDMakeCharacter_updateMotion(u8 *arg0) {
    s32 var_r1;
    s32 temp_r0;
    s32 temp_r0_3;
    u32 temp_r0_2;

    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x170D8));
    if (temp_r0 == 0) {
        return;
    }
    if (findEntryIndex_00a2dd74(temp_r0, 4) == 0) {
        return;
    }
    temp_r0_2 = (*(s32 *)((u8 *)(arg0) + 0x218)) - 7;
    switch (temp_r0_2) {
    default:
        return;
    case 0:
        var_r1 = 0;
block_19:
        temp_r0_3 = findEntryIndex_00a2dd74((*(s32 *)((u8 *)(arg0) + 0x170D8)), 4);
        if (temp_r0_3 == 0) {
            return;
        }
        uIDCockpitItem_setId(temp_r0_3, var_r1, 0);
        updateState_0054937c((*(s32 *)((u8 *)(arg0) + 0x170D8)));
        return;
    case 6:
    case 7:
        var_r1 = 4;
        goto block_19;
    case 3:
        var_r1 = 5;
        goto block_19;
    case 1:
        var_r1 = 6;
        goto block_19;
        return;
    }
}
