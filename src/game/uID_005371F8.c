#include "types.h"
#include "ptr.h"

s64 updateState_0054937c(u8 *arg0, f32 farg0);

typedef s32 VFn1C(u8 *, s32);
void uID_vf55(u8 *self) {
    if (LD(u8, self, 0x1E4) == 0) {
        VCALL(self, 0x1C, VFn1C)(self, 1);
        updateState_0054937c(self, 0.0f);
    }
    LD(u8, self, 0x1E4) = 0U;
}

void func_0053723c(void)
{
}
