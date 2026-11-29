#include "types.h"
#include "ptr.h"

extern void uID_createProperty();
s64 updateState_0054937c(u8 *arg0, f32 farg0);

void uIDOptPanelMode_createProperty(void)
{
    uID_createProperty();
}

typedef s32 VFn1C(u8 *, s32);
void uIDOptPanelMode_vf58(u8 *self) {
    updateState_0054937c(self, 0.0f);
    LD(s32, self, 4) = (s32) (LD(s32, self, 4) & ~0x4000);
    VCALL(self, 0x1C, VFn1C)(self, 1);
}
