#include "types.h"

void uEnemy_setRateY(u8 *self, s32 arg1, f32 farg0);
s32 uEm066_interpolatePos(u8 *arg0, s32 arg1, u8 *arg2) {
    f32 temp_s0;
    f32 temp_s0_2;
    f32 temp_s0_3;
    
    
    f32 var_s16;
    s32 var_r5;

    var_r5 = 0;
    
    temp_s0 = (*(f32 *)((u8 *)((arg0 + ((*(s32 *)((u8 *)(arg2) + 0x10)) * 0x130))) + 0x278));
    if (((f32)((*(f32 *)((u8 *)(arg2) + 0x18)))) <= temp_s0) {
        var_s16 = 1.0f;
        var_r5 = 1;
    } else {
        
        if (((f32)((*(f32 *)((u8 *)(arg2) + 0x14)))) >= temp_s0) {
            var_s16 = 0.0f;
        } else {
            var_s16 = (temp_s0 - ((f32)((*(f32 *)((u8 *)(arg2) + 0x14))))) / (((f32)((*(f32 *)((u8 *)(arg2) + 0x18)))) - ((f32)((*(f32 *)((u8 *)(arg2) + 0x14)))));
        }
    }
    temp_s0_2 = (*(f32 *)((u8 *)(arg2) + 0));
    uEnemy_setRateY(arg0, 0, temp_s0_2 + (((*(f32 *)((u8 *)(arg2) + 4)) - temp_s0_2) * var_s16));
    temp_s0_3 = (*(f32 *)((u8 *)(arg2) + 8));
    uEnemy_setRateY(arg0, arg1, temp_s0_3 + (((*(f32 *)((u8 *)((arg2 + 8)) + 4)) - temp_s0_3) * var_s16));
    return var_r5;
}
