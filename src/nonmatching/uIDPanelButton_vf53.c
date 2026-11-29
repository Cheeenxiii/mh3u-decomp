/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern u8 * uIDPanel_vf53(u8 *self);
typedef s32 VFn1C(u8 *, s32);
u8 * uIDPanelButton_vf53(u8 *self) {
    if (!(LD(s32, self, 0x158) & 1)) {
        VCALL(self, 0x1C, VFn1C)(self, 1);
    }
    return uIDPanel_vf53(self);
}
