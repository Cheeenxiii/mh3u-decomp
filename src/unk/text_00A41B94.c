#include "types.h"
#include "ptr.h"

u16 func_00a41b94(u8 *arg0) {
    return (u16) (LD(s32, arg0, 0x118));
}

s32 func_00a41ba0(u8 *arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = LD(s32, arg0, 0x128) & (1 << (arg1 & 0x1F));
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}

u32 func_00a41bb8(u8 *arg0) {
    return (u32) (LD(s32, arg0, 0xF0) & 0x200) >> 9;
}

f32 func_00a41bc8(u8 *arg0) {
    return (LD(f32, arg0, 0xF8));
}
