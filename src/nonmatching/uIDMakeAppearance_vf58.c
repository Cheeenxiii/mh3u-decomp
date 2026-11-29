/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_003f3e50(u8 *arg0);
s64 updateState_0054937c(u8 *arg0, f32 farg0);
extern s32 data_00c406c0;

void uIDMakeAppearance_vf58(u8 *self) {
    updateState_0054937c(self, 0.0f);
    if (LD(s32, self, 0x178) == 6) {
        func_003f3e50(self);
    }
    LD(s32, self, 0x594) = (s32) (data_00c406c0 + 0x4C00 + 0x118);
}
