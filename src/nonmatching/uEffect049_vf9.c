/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void applyHitEffects();
void uEffectCore_vf9(u8 *, u8 *self);
typedef s32 VFn10(u8 *);
void uEffect049_vf9(u8 *self) {
    f32 temp_s0;
    u8 *temp_r0;
    u8 *temp_r0_2;

    uEffectCore_vf9(temp_r0_2, self);
    temp_r0 = LDP(void, self, 0xC0);
    temp_s0 = LD(f32, temp_r0, 0xC) + LD(f32, self, 0xA4);
    LD(f32, temp_r0, 0xC) = temp_s0;
    temp_r0_2 = LDP(void, self, 0xC0);
    if (temp_s0 > 1.8e+02f) {
        VCALL(self, 0x10, VFn10)(self);
        return;
    }
    applyHitEffects((s32) self, (s32) (temp_r0_2 + 4), 2, LD(s32, temp_r0_2, 0), 0, 1);
}
