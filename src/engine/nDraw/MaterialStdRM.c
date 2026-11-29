#include "types.h"

void nDraw_Material_vf18(u8 *self, s32 arg1, s32 arg2);
u32 nDraw_MaterialStdRM_vf18(u8 *self, s32 arg1, s32 arg2, f32 farg0) {
    u32 var_r0;
    u8 *temp_r1;

    nDraw_Material_vf18(self, arg1, arg2);
    temp_r1 = self + 0x70;
    var_r0 = arg2 + 0xB8FFDFFF;
    if (var_r0 == 0) {
        var_r0 = (u32) (farg0 * 255.0f);
        (*(s8 *)((u8 *)(temp_r1) + 0x18)) = (s8) var_r0;
        (*(s8 *)((u8 *)(temp_r1) + 0x19)) = (s8) var_r0;
        (*(s8 *)((u8 *)(temp_r1) + 0x1A)) = (s8) var_r0;
    }
    return var_r0;
}
