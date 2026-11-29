/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void uIDCommon_vf12(s32 arg0, s32 arg1);
s64 updateState_0054937c(u8 *arg0, f32 farg0);
void uIDFont_vf12(u8 *self, s32 arg1) {
    updateState_0054937c(self, 1.0f);
    LD(s32, self, 4) = (s32) ((LD(s32, self, 4) & ~0x03000000 & ~0xFF0000) | 0x30000);
    uIDCommon_vf12((s32) self, arg1);
}
