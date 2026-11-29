#include "types.h"
#include "ptr.h"

extern P(u8) data_00ca87d8;

void func_009409cc(u8 *self) {
    f32 temp_s0;

    if ((s32) (LD(s8, self, 4)) > -1) {
        temp_s0 = (LD(f32, data_00ca87d8, 0x5C) / LD(f32, data_00ca87d8, 0x2C)) + LD(f32, self, 0x10);
        LD(f32, self, 0x10) = temp_s0;
        if (temp_s0 >= 1e+01f) {
            LD(s8, self, 4) = -1;
            LD(f32, self, 0x10) = 0.0f;
        }
    }
}
