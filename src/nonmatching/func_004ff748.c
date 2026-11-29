/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_004ff748(u8 *arg0, s32 arg1) {
    LD(s32, arg0, 0) = arg1;
    LD(f32, arg0, 0x54) = 0.0f;
    LD(f32, arg0, 0x44) = 0.0f;
    LD(f32, arg0, 0x34) = 0.0f;
    LD(f32, arg0, 0x58) = 0.0f;
    LD(f32, arg0, 0x48) = 0.0f;
    LD(f32, arg0, 0x38) = 0.0f;
    LD(f32, arg0, 0x5C) = 0.0f;
    LD(f32, arg0, 0x4C) = 0.0f;
    LD(f32, arg0, 0x3C) = 0.0f;
    LD(f32, arg0, 0x60) = 0.0f;
    LD(f32, arg0, 0x50) = 0.0f;
    LD(f32, arg0, 0x40) = 0.0f;
    return (s32) arg0;
}
