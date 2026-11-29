/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s64 updateState_0054937c(u8 *arg0, f32 farg0);
void uIDPanelScroll_vf58(u8 *self, s32 arg1) {
    s16 temp_r2;
    s16 temp_r3;
    s16 var_r0;

    updateState_0054937c(self, 1.0f);
    var_r0 = LD(s16, self, 0x29C);
    temp_r2 = LD(s16, self, 0x2A2);
    temp_r3 = LD(u16, self, 0x29E) - var_r0;
    if ((s32) temp_r2 > (s32) var_r0) {
        var_r0 = temp_r2;
    }
    LD(s16, self, 0x2A0) = temp_r3;
    LD(s16, self, 0x2A2) = var_r0;
}
