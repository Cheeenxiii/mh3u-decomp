#include "types.h"
#include "ptr.h"

void func_00429094(u8 *arg0, u8 *arg1) {
    LD(s32, arg0, 0) = (s32) (LD(s32, arg1, 0x20));
    LD(s32, arg0, 4) = (s32) (LD(s32, arg1, 0x24));
    LD(s32, arg0, 8) = (s32) (LD(s32, arg1, 0x28));
    LD(f32, arg0, 0xC) = 0.0f;
}
