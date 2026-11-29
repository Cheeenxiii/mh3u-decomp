#include "types.h"
#include "ptr.h"

void func_0099f5a0(u8 *arg0, s32 arg1) {
    LD(s32, arg0, 0x34) = arg1;
    LD(s8, arg0, 0x98) = 1;
}

void func_0099f5b0(u8 *arg0, f32 farg0) {
    LD(f32, arg0, 0x54) = farg0;
    LD(s8, arg0, 0x98) = 1;
}
