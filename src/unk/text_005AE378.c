#include "types.h"
#include "ptr.h"

s32 getElement_00a339cc(u8 *arg0, s32 arg1);
extern P(u8) data_00c1bc30;

u16 func_005ae378(u32 arg0, s32 arg1) {
    s32 temp_r0;
    u16 var_r1;

    temp_r0 = getElement_00a339cc(data_00c1bc30, arg1);
    var_r1 = 0;
    if (temp_r0 != 0) {
        var_r1 = (u16) (u32) (LD(f32, temp_r0, 0x2C) * (f32) arg0);
    }
    return var_r1;
}
