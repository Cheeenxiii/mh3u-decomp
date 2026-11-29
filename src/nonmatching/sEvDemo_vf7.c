/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern P(u8) data_00ca87d8;

void sEvDemo_vf7(u8 *self, f32 farg0, f32 farg1) {
    f32 var_s0;

    if (LD(u8, data_00ca87d8, 0x56) == 0) {
        var_s0 = LD(f32, data_00ca87d8, 0x5C) * 0.5f;
    } else {
        var_s0 = 1.0f;
    }
    LD(f32, self, 0x48) = var_s0;
}
