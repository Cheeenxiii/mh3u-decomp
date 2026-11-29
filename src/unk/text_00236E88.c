#include "types.h"
#include "ptr.h"

void func_00236e88(void)
{
}

void func_00236e8c(u8 *arg0, f32 farg0) {
    f32 var_s0;
    s32 temp_r1;

    var_s0 = farg0;
    if (LD(f32, arg0, 0xC0) != var_s0) {
        temp_r1 = LD(s32, arg0, 0x68);
        if ((temp_r1 & 0x200000) && (var_s0 < 1.1920929e-07f)) {
            var_s0 = 1.1920929e-7f;
        }
        LD(f32, arg0, 0xC0) = var_s0;
        LD(s32, arg0, 0x68) = (s32) (temp_r1 | 0x20000);
    }
}

void func_00236ec8(u8 *arg0, f32 farg0) {
    f32 var_s0;
    s32 temp_r1;

    var_s0 = farg0;
    if (LD(f32, arg0, 0xC4) != var_s0) {
        temp_r1 = LD(s32, arg0, 0x68);
        if ((temp_r1 & 0x200000) && (var_s0 < 1.1920929e-07f)) {
            var_s0 = 1.1920929e-7f;
        }
        LD(f32, arg0, 0xC4) = var_s0;
        LD(s32, arg0, 0x68) = (s32) (temp_r1 | 0x20000);
    }
}

void func_00236f04(u8 *arg0, f32 farg0) {
    f32 var_s0;
    s32 temp_r1;

    var_s0 = farg0;
    if (LD(f32, arg0, 0xC8) != var_s0) {
        temp_r1 = LD(s32, arg0, 0x68);
        if ((temp_r1 & 0x200000) && (var_s0 < 1.1920929e-07f)) {
            var_s0 = 1.1920929e-7f;
        }
        LD(f32, arg0, 0xC8) = var_s0;
        LD(s32, arg0, 0x68) = (s32) (temp_r1 | 0x20000);
    }
}
