#include "types.h"

s64 updateState_0054937c(u8 *arg0, f32 farg0);
void uIDPanelCustom_vf58(u8 *self) {
    updateState_0054937c(self, 1.0f);
    (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(self) + 0))) + 0x120))(self);
    (*(s32 *)((u8 *)(self) + 0x284)) = (s32) ((*(s32 *)((u8 *)(self) + 0x284)) | 0x10);
}
