#include "types.h"

extern u8 *data_00ca87d8;

void func_009409cc(u8 *self) {
    f32 temp_s0;

    if ((s32) (*(s8 *)((u8 *)(self) + 4)) > -1) {
        temp_s0 = ((*(f32 *)((u8 *)(data_00ca87d8) + 0x5C)) / (*(f32 *)((u8 *)(data_00ca87d8) + 0x2C))) + (*(f32 *)((u8 *)(self) + 0x10));
        (*(f32 *)((u8 *)(self) + 0x10)) = temp_s0;
        if (temp_s0 >= 1e+01f) {
            (*(s8 *)((u8 *)(self) + 4)) = -1;
            (*(f32 *)((u8 *)(self) + 0x10)) = 0.0f;
        }
    }
}
