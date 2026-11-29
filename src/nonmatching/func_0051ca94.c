/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void cGUIInst_playSequence(u8 *arg0, s32 arg1, s32 arg2);
s32 findEntryIndex_00a2dd74(s32, s32);

void func_0051ca94(u8 *arg0, u8 *arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r6;

    if (arg1 == NULL) {
        return;
    }
    if ((*(s32 *)(arg0 + 0xC)) & 4) {
        return;
    }
    temp_r0 = (*(s32 *)(arg0 + 4));
    temp_r6 = 2;
    if (temp_r0 == 0) {
        goto skip;
    }
    temp_r0_2 = findEntryIndex_00a2dd74(temp_r0, (*(s32 *)(arg1 + 0xFC)));
    if (temp_r0_2 == 0) {
        goto skip;
    }
    cGUIInst_playSequence((u8 *)temp_r0_2, temp_r6, 0);
skip:
    (*(void **)(arg0 + 0x1C)) = arg1;
}
