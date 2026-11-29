/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * findEntryIndex_00a2dd74(u8 *self, s32 arg1);
void cGUIInst_playSequence(u8 *arg0, s32 arg1, s32 arg2);
s64 updateState_0054937c(u8 *arg0, f32 farg0);
typedef s32 VFn1C(u8 *, s32);
void uIDStartMenuCommonBG_vf58(u8 *self) {
    updateState_0054937c(self, 1.0f);
    LD(s32, self, 4) = (s32) ((LD(s32, self, 4) & ~0x03000000 & ~0xFF0000) | 0x24000);
    VCALL(self, 0x1C, VFn1C)(self, 1);
    cGUIInst_playSequence(findEntryIndex_00a2dd74(self, 5), 0, 0);
}
