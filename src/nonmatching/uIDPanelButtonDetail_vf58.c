/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 uIDCockpitItem_setId(s32, s32);
s32 updateState_0054937c(u8 *);
s32 findEntryIndex_00a2dd74(u8 *, s32);

void uIDPanelButtonDetail_vf58(u8 *arg0) {
    s32 temp_r0;

    (*(s32 *)((u8 *)(arg0) + 4)) = (s32) ((*(s32 *)((u8 *)(arg0) + 4)) | 0x4000);
    updateState_0054937c(arg0);
    (*(s32 *)((u8 *)(arg0) + 0x328)) = findEntryIndex_00a2dd74(arg0, 0xB);
    temp_r0 = findEntryIndex_00a2dd74(arg0, 9);
    (*(s32 *)((u8 *)(arg0) + 0x2A8)) = temp_r0;
    if (temp_r0 != 0) {
        uIDCockpitItem_setId(temp_r0, 0);
    }
}
