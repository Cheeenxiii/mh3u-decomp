#include "types.h"

void func_00250e54(s32 arg0);
s32 func_002e7414(s32 arg0, s32 arg1);
void func_00527cfc(s32 arg0, s32 arg1, s32 arg2);
s32 func_005281f4(u8 *arg0, s32 arg1);
s32 func_0058e194(u8 *arg0);
s32 func_00590ebc(u8 *);
extern u8 *data_00c179d0;
extern u8 *data_00c3b978;
extern u8 *data_00c406a0;
extern u8 *data_00ca87d8;

void func_0061d514(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r4;

    (*(f32 *)((u8 *)(arg0) + 0x28)) = (f32) ((*(f32 *)((u8 *)(arg0) + 0x28)) + (*(f32 *)((u8 *)(data_00ca87d8) + 0x5C)));
    (*(f32 *)((u8 *)(arg0) + 0x2C)) = (f32) ((*(f32 *)((u8 *)(data_00ca87d8) + 0x5C)) * 0.5f);
    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x46E8));
    if ((temp_r0 != 0) && !((*(s32 *)((u8 *)(data_00c179d0) + 0x20)) & 0x10000)) {
        func_00250e54(temp_r0);
    }
    if (func_00590ebc(data_00c3b978) != 0) {
        if (func_0058e194(data_00c3b978) != 0) {
            var_r4 = 0;
loop_7:
            temp_r0_2 = func_002e7414((s32) data_00c179d0, var_r4);
            if ((temp_r0_2 != 0) && ((*(u8 *)((u8 *)(temp_r0_2) + 0)) != 0)) {
                if ((*(u8 *)((u8 *)(temp_r0_2) + 0x141)) & 4) {
                    if (func_005281f4(data_00c406a0, 1) == 0) {
                        func_00527cfc((s32) data_00c406a0, 1, var_r4);
                    }
                } else {
                    goto block_14;
                }
            } else {
block_14:
                var_r4 += 1;
                if (var_r4 >= 4) {

                } else {
                    goto loop_7;
                }
            }
        }
    }
}
