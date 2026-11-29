/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s64 updateState_0054937c(u8 *arg0, f32 farg0);
typedef s32 VFn1C(u8 *, s32);
void uIDContinuePlate_vf58(u8 *self) {
    updateState_0054937c(self, 0.0f);
    LD(s32, self, 4) = (s32) (((LD(s32, self, 4) & ~0x03000000 & ~0xFF0000) | 0x20000) & ~0x4000);
    VCALL(self, 0x1C, VFn1C)(self, 1);
    LD(s32, self, 0x1EC) = 0;
}
