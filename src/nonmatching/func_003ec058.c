/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateGuildCard */
#include "types.h"

u8 *findEntryIndex_00a2dd74(s32, s32);
void cGUIInst_playSequence(u8 *, s32, s32);

s32 func_003ec058(s32 arg0, s32 arg1, s32 arg2, u8 *arg3, s32 arg4) {
    s32 var_r1;
    u8 *temp_r4;

    if (arg3 == NULL) {
        return 0;
    }
    temp_r4 = findEntryIndex_00a2dd74(arg0, *(s32 *)(arg3 + 0xFC));
    if (*(s32 *)(arg3 + 0x68) == arg2) {
        if (arg1 == 5) {
            if (temp_r4 != NULL) {
                cGUIInst_playSequence(temp_r4, 2, 0);
            }
            return arg4;
        }
        if (arg1 == 3) {
            if (temp_r4 == NULL) {
                return 0;
            }
            var_r1 = 1;
            goto block_13;
        }
        if (temp_r4 == NULL) {
            return 0;
        }
        if (*(s32 *)(temp_r4 + 0xC) != 2) {
            return 0;
        }
        goto block_17;
    } else {
        if (temp_r4 == NULL) {
            return 0;
        }
        if (*(s32 *)(temp_r4 + 0xC) == 2) {
            goto block_17;
        }
        var_r1 = 0;
block_13:
        cGUIInst_playSequence(temp_r4, var_r1, 0);
    }
    if (*(s32 *)(temp_r4 + 0xC) != 2) {
        return 0;
    }
block_17:
    if (((*(s32 (**)(u8 *))((u8 *)(*(void **)arg3) + 0x54))(arg3) != 0) || !(*(s32 *)(arg3 + 0x70) & 1)) {
        cGUIInst_playSequence(temp_r4, 0, 0);
    }
    return 0;
}
