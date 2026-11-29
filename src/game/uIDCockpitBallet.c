#include "types.h"

s64 updateState_0054937c(u8 *arg0, f32 farg0);
void uIDCockpitBallet_vf58(u8 *self) {
    (*(s32 (**)(u8 *, s32))((u8 *)((*(void **)((u8 *)(self) + 0))) + 0x70))(self, 1);
    updateState_0054937c(self, 1.0f);
    (*(s32 *)((u8 *)(self) + 0x15C)) = 0xD000;
}
