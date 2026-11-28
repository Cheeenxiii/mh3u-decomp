/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 uQuestNpc_findFreeNpcSlot(s32);
s32 MtPropertyList_release(u8 *);

void MtNetRanking_Score_vf29(u8 *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r1;
    u8 *temp_r4;

    temp_r0 = uQuestNpc_findFreeNpcSlot(arg1);
    if ((temp_r0 != 1) && (temp_r0 != 2) && (temp_r0 != 0x1D)) {
        return;
    }
    temp_r1 = (*(s32 *)((u8 *)(arg0) + 0x510));
    temp_r4 = arg0 + (temp_r1 * 0x14);
    (*(s32 *)((u8 *)(arg0) + 0x510)) = (s32) (temp_r1 - 1);
    MtPropertyList_release(temp_r4 + 0xC + 4);
    (*(s32 *)((u8 *)(temp_r4) + 0xC)) = 0;
}
