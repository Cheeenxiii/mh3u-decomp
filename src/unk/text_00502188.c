#include "types.h"

void func_005004e8(s32 arg0, s32 arg1);
extern s32 data_00d8fe98;
static void vh_func_005004e8_22(s32 a0, s32 a1) { func_005004e8(a0, a1); }

void func_00502188(u8 *arg0) {
    vh_func_005004e8_22((s32) &data_00d8fe98, (s32) (u8) (*(s32 *)((u8 *)(arg0) + 0)));
    (*(s8 *)((u8 *)(arg0) + 0xC)) = 1;
}

void func_005021b0(u8 *arg0, f32 farg0) {
    f32 var_s0;

    var_s0 = farg0;
    if ((var_s0 >= 0.0f)) { } else {
        var_s0 = 0.0f;
    }
    (*(f32 *)((u8 *)(arg0) + 0x24)) = var_s0;
    (*(u16 *)((u8 *)(arg0) + 0x6C)) = (u16) ((*(u16 *)((u8 *)(arg0) + 0x6C)) | 2);
}
