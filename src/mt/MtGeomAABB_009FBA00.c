#include "types.h"
#include "ptr.h"

void func_009fba00(u8 *arg0, u8 *arg1, u8 *arg2) {
    LD(s32, arg0, 0) = (s32) (LD(s32, arg1, 0x10));
    LD(s32, arg0, 4) = (s32) (LD(s32, arg1, 0x14));
    LD(s32, arg0, 8) = (s32) (LD(s32, arg1, 0x18));
    LD(f32, arg0, 0xC) = 0.0f;
    if (LD(f32, arg2, 0) > 0.0f) {
        LD(s32, arg0, 0) = (s32) (LD(s32, arg1, 0x20));
    }
    if (LD(f32, arg2, 4) > 0.0f) {
        LD(s32, arg0, 4) = (s32) (LD(s32, arg1, 0x24));
    }
    if (LD(f32, arg2, 8) > 0.0f) {
        LD(s32, arg0, 8) = (s32) (LD(s32, arg1, 0x28));
    }
}
