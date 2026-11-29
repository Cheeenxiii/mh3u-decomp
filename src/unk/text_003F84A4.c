#include "types.h"
#include "ptr.h"

f32 func_003f84a4(u8 *arg0) {
    return (LD(f32, arg0, 0x5C));
}

void func_003f84ac(u8 *arg0, u8 *arg1) {
    LD(s32, arg0, 0) = (s32) (LD(s32, arg1, 0x38));
    LD(s32, arg0, 4) = (s32) (LD(s32, arg1, 0x3C));
    LD(s32, arg0, 8) = (s32) (LD(s32, arg1, 0x40));
    LD(s32, arg0, 0xC) = (s32) (LD(s32, arg1, 0x44));
}
