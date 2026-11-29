#include "types.h"
#include "ptr.h"

void uBaseEffect_vf27(u8 *self, s32 arg1);
void uEffect_updateDrawDepthBias(u8 *arg0);
typedef s32 VFn35(u8 *);
void uEffect_vf27(u8 *self, s32 arg1) {
    VCALL(self, 0x35, VFn35)(self);
    LD(s32, self, 0xF0) = (s32) (LD(s32, self, 0xF0) & ~0x4000);
    uBaseEffect_vf27(self, arg1);
    uEffect_updateDrawDepthBias(self);
    if (!(LD(s32, self, 0xF0) & 4)) {
        VCALL(self, 0x34, VFn35)(self);
    }
}
