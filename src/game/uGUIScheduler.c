#include "types.h"

void uGUI_vf25(u8 *self, s32 arg1);
s64 updateState_0054937c(u8 *arg0, f32 farg0);
void uGUIScheduler_vf25(u8 *arg0, s32 arg1) {
    uGUI_vf25(arg0, arg1);
    if ((*(s32 *)((u8 *)(arg0) + 0xF0)) != 0) {
        (*(s32 (**)(u8 *, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x70))(arg0, 1);
        updateState_0054937c(arg0, 0.0f);
    }
}
