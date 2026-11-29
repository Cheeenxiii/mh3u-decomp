#include "types.h"

s64 updateState_0054937c(u8 *arg0, f32 farg0);

void uID_vf55(u8 *self) {
    if ((*(u8 *)((u8 *)(self) + 0x1E4)) == 0) {
        (*(s32 (**)(u8 *, s32))((u8 *)((*(void **)((u8 *)(self) + 0))) + 0x70))(self, 1);
        updateState_0054937c(self, 0.0f);
    }
    (*(u8 *)((u8 *)(self) + 0x1E4)) = 0U;
}

void func_0053723c(void)
{
}
