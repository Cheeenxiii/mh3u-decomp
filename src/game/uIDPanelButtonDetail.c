#include "types.h"

extern void uIDPanel_createProperty();
u8 * findEntryIndex_00a2dd74(u8 *self, s32 arg1);
void uIDCockpitItem_setId(u8 *arg0, s32 arg1, s32 arg2);
s64 updateState_0054937c(u8 *arg0, f32 farg0);

void uIDPanelButtonDetail_createProperty(void)
{
    uIDPanel_createProperty();
}

void uIDPanelButtonDetail_vf58(u8 *self) {
    u8 *temp_r0;

    (*(s32 *)((u8 *)(self) + 4)) = (s32) ((*(s32 *)((u8 *)(self) + 4)) | 0x4000);
    updateState_0054937c(self, 1.0f);
    (*(u8 **)((u8 *)(self) + 0x328)) = findEntryIndex_00a2dd74(self, 0xB);
    temp_r0 = findEntryIndex_00a2dd74(self, 9);
    (*(u8 **)((u8 *)(self) + 0x2A8)) = temp_r0;
    if (temp_r0 != NULL) {
        uIDCockpitItem_setId(temp_r0, 0, 0);
    }
}
