#include "types.h"

void uBaseEffect_vf27(u8 *self, s32 arg1);
void uEffect_updateDrawDepthBias(u8 *arg0);
void uEffect_vf27(u8 *self, s32 arg1) {
    (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(self) + 0))) + 0xD4))(self);
    (*(s32 *)((u8 *)(self) + 0xF0)) = (s32) ((*(s32 *)((u8 *)(self) + 0xF0)) & ~0x4000);
    uBaseEffect_vf27(self, arg1);
    uEffect_updateDrawDepthBias(self);
    if (!((*(s32 *)((u8 *)(self) + 0xF0)) & 4)) {
        (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(self) + 0))) + 0xD0))(self);
    }
}
