#include "types.h"

extern void func_00535b08();
s64 updateState_0054937c(u8 *arg0, f32 farg0);

void func_003c3834(void)
{
    func_00535b08();
}

void uIDOptPanelMode_vf58(u8 *self) {
    updateState_0054937c(self, 0.0f);
    (*(s32 *)((u8 *)(self) + 4)) = (s32) ((*(s32 *)((u8 *)(self) + 4)) & ~0x4000);
    (*(s32 (**)(u8 *, s32))((u8 *)((*(void **)((u8 *)(self) + 0))) + 0x70))(self, 1);
}
