/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_0058fe00(u8 *arg0);
void uAppCameraBase_vf9(u8 *self);
void uGameCamera_updateCamera_0026d6f0(s32 arg0);
extern P(u8) data_00c3b978;
extern P(u8) data_00ca87d8;

void uGameCamera_vf9(u8 *self) {
    f32 var_s0;

    if (func_0058fe00(data_00c3b978) == 0) {
        if (LD(u8, data_00ca87d8, 0x56) == 0) {
            var_s0 = LD(f32, self, 0x14) * 0.5f;
        } else {
            var_s0 = 1.0f;
        }
        LD(f32, self, 0x8EC) = var_s0;
        uGameCamera_updateCamera_0026d6f0((s32) self);
        uAppCameraBase_vf9(self);
    }
}
