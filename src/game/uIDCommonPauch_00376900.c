#include "types.h"
#include "ptr.h"

void func_0036f8c4(s32 arg0);
s64 updateState_0054937c(void **arg0, f32 farg0);
typedef s32 VFn36(void **);
void uIDCommonPauch_vf58(void **self) {
    updateState_0054937c(self, 1.0f);
    func_0036f8c4((s32) self);
    VCALL(self, 0x36, VFn36)(self);
}
