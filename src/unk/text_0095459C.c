#include "types.h"
#include "ptr.h"

void func_009552a4(s32 arg0, s32 arg1);
extern s32 data_00c1bd44;
extern P(void *) data_00c406a0;

void func_0095459c(u8 *arg0) {
    s32 temp_r1;

    temp_r1 = LD(s32, arg0, 0x698);
    if (temp_r1 != 0) {
        func_009552a4((s32) arg0, temp_r1);
    }
}

f32 func_009545b0(s32 arg0) {
    return (LD(f32, &data_00c1bd44, 4));
}

u8 func_009545c0(u8 *arg0) {
    u8 var_r0;

    var_r0 = LD(u8, arg0, 0x18);
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}

typedef s32 VFn23(void **, s32, s32);
void func_009545d0(void *self, u32 arg1) {
    u32 var_r1;

    var_r1 = arg1;
    if (var_r1 >= 0xCU) {
        var_r1 = 0;
    }
    VCALL(data_00c406a0, 0x23, VFn23)(data_00c406a0, 6, var_r1 + 0x80);
}
