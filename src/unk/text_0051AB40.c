#include "types.h"
#include "ptr.h"

void func_0051ab40(void) {

}

s32 func_0051ab44(u8 *arg0, u32 arg1) {
    s32 var_hi;
    u32 temp_r2;

    temp_r2 = LD(u32, arg0, 0x18);
    var_hi = temp_r2 > 0U;
    if (temp_r2 != 0) {
        var_hi = (u32) (LD(u32, arg0, 0x14)) > arg1;
    }
    if (!var_hi) {
        return 0;
    }
    return temp_r2 + (arg1 * 0x10);
}

void func_0051ab60(void) {

}

s32 func_0051ab64(u8 *arg0) {
    return (LD(s32, LDP(void, arg0, 4), 4));
}

void func_0051ab70(void) {

}

s32 func_0051ab74(u8 *arg0) {
    return (LD(s32, arg0, 0x14));
}

void func_0051ab7c(void) {

}
