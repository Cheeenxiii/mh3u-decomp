#include "types.h"
#include "ptr.h"

void func_00955604(s32 arg0, u8 *arg1, s32 arg2, u8 *arg3) {
    LD(s32, arg3, 0) = (s32) (LD(s32, arg1, 0xD8));
    LD(s32, arg3, 4) = (s32) (LD(s32, arg1, 0xDC));
    LD(s32, arg3, 8) = (s32) (LD(s32, arg1, 0xE0));
    LD(f32, arg3, 0xC) = 0.0f;
}
