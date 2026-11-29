#include "types.h"

void func_0036f8c4(s32 arg0);
s64 updateState_0054937c(void **arg0, f32 farg0);
void uIDCommonPauch_vf58(void **self) {
    updateState_0054937c(self, 1.0f);
    func_0036f8c4((s32) self);
    (*(s32 (**)(void **))((u8 *)(*self) + 0xD8))(self);
}
