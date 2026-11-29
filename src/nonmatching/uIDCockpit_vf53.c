/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_001f3038(s32 arg0);

extern u8 * uID_vf53(u8 *self);
typedef s32 VFn1C(u8 *, s32);
u8 * uIDCockpit_vf53(u8 *self) { s32 vv3;
    VCALL(self, 0x1C, VFn1C)(self, 1);
    vv3 = LD(s32, self, 0x17C); if (!(LD(s32, self, 4) & 0x4000) && (vv3 == 9)) {
        func_001f3038((s32) self);
    }
    return uID_vf53(self);
}
