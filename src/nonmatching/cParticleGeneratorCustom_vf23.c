/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 cParticleGenerator_vf23(u8 *self, u8 *arg1, s32 arg2);
void func_004033c8(u8 *arg0, s32 arg1);
typedef s32 VFn2B(void **, u8 *, u8 *, f32);
u32 cParticleGeneratorCustom_vf23(u8 *self, u8 *arg1, s32 arg2) {
    s32 var_r0;
    void **temp_r0;

    var_r0 = cParticleGenerator_vf23(self, arg1, arg2);
    if (var_r0 != 0) {
        temp_r0 = LDP(void *, self, 4);
        VCALL(temp_r0, 0x2B, VFn2B)(temp_r0, self, arg1, LD(f32, arg2, 0x20));
        func_004033c8(self, (s32) arg1);
        var_r0 = (s32) ((u32) (LD(s32, arg1, 0xC) & 0x04000000) >> 0x1A);
    }
    return (u32) var_r0;
}
