#include "types.h"
#include "ptr.h"

void uGUI_vf25(u8 *self, s32 arg1);
s64 updateState_0054937c(u8 *arg0, f32 farg0);
typedef s32 VFn1C(u8 *, s32);
void uGUIScheduler_vf25(u8 *arg0, s32 arg1) {
    uGUI_vf25(arg0, arg1);
    if (LD(s32, arg0, 0xF0) != 0) {
        VCALL(arg0, 0x1C, VFn1C)(arg0, 1);
        updateState_0054937c(arg0, 0.0f);
    }
}
