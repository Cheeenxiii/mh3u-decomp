#include "types.h"

void uID_vf55(u8 *self);
s64 updateState_0054937c(u8 *arg0, f32 farg0);
void uIDLobbyMaki_vf53(u8 *self) {
    uID_vf55(self);
    (*(s32 *)((u8 *)(self) + 4)) = (s32) ((*(s32 *)((u8 *)(self) + 4)) | 0x4000);
    updateState_0054937c(self, 0.0f);
}
