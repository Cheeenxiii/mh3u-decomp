#include "types.h"

f32 calcAngleDiff(f32 farg0, f32 farg1);
void uGrassWindDirection_update(u8 *arg0);
void uGrassWind_cSwingParameters_vf6(u8 *self, f32 farg0, f32 farg1);
extern u8 *data_00ca87d8;

void uGrassWindDirection_vf9(u8 *self) {
    f32 temp_s0;
    

    
    uGrassWind_cSwingParameters_vf6(self + 0x400 + 0x3F8, (*(f32 *)((u8 *)(((u8 *)(self + 0x400))) + 0x3D4)), (*(f32 *)((u8 *)((((u8 *)(self + 0x400)) + 0x3D4)) + 4)));
    temp_s0 = (*(f32 *)((u8 *)(self) + 0x7DC)) + ((((*(f32 *)((u8 *)(self) + 0x7D8)) * (*(f32 *)((u8 *)(self) + 0x14))) / (*(f32 *)((u8 *)(data_00ca87d8) + 0x2C))) * (*(f32 *)((u8 *)(self) + 0x874)));
    (*(f32 *)((u8 *)(self) + 0x7DC)) = temp_s0;
    if (temp_s0 > 62831.85f) {
        (*(f32 *)((u8 *)(self) + 0x7DC)) = calcAngleDiff(temp_s0, 6.2831855f);
    }
    uGrassWindDirection_update(self);
    (*(f32 *)((u8 *)(self) + 0x7E0)) = calcAngleDiff((*(f32 *)((u8 *)(self) + 0x7DC)), 6.2831855f);
}
