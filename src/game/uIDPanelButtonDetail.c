#include "types.h"
#include "ptr.h"

extern void uIDPanel_createProperty();
u8 * findEntryIndex_00a2dd74(u8 *self, s32 arg1);
void cGUIInst_playSequence(u8 *arg0, s32 arg1, s32 arg2);
s64 updateState_0054937c(u8 *arg0, f32 farg0);

void uIDPanelButtonDetail_createProperty(void)
{
    uIDPanel_createProperty();
}

void uIDPanelButtonDetail_vf58(u8 *self) {
    u8 *temp_r0;

    LD(s32, self, 4) = (s32) (LD(s32, self, 4) | 0x4000);
    updateState_0054937c(self, 1.0f);
    LDP(u8, self, 0x328) = findEntryIndex_00a2dd74(self, 0xB);
    temp_r0 = findEntryIndex_00a2dd74(self, 9);
    LDP(u8, self, 0x2A8) = temp_r0;
    if (temp_r0 != NULL) {
        cGUIInst_playSequence(temp_r0, 0, 0);
    }
}
