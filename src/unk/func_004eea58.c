/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0010959c();

void func_004eea58(u32 arg0) {
    u32 temp_r0;

    temp_r0 = arg0 >> 0x1E;
    if ((temp_r0 != 0) && (temp_r0 != 1) && (temp_r0 != 2) && (temp_r0 != 3)) {
        func_0010959c();
    }
    if ((u32) (-0xF001 & (arg0 >> 0x10)) > 6U) {
        func_0010959c();
    }
}
