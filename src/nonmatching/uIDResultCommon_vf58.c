/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00a2dd50(u8 *self, int);
s64 updateState_0054937c(u8 *arg0, f32 farg0);
s32 func_003e522c();

typedef s32 VFn1C(u8 *, s32);
void uIDResultCommon_vf58(u8 *self) {
    updateState_0054937c(self, 1.0f);
    if (LD(s32, self, 0x17C) == 3) {
        func_00a2dd50(self, 3);
        LD(s32, self, 0x1E8) = func_003e522c();
        VCALL(self, 0x1C, VFn1C)(self, 0);
        LD(s32, self, 4) = (s32) (LD(s32, self, 4) & ~0x4000);
    }
}
