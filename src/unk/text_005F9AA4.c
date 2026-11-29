#include "types.h"
#include "ptr.h"

f64 func_00614bbc(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_005f9aa4(s32 arg0, u8 *arg1, s32 arg2) {
    LD(s16, arg1, 0x16) = 0;
    LD(s16, arg1, 0x1AC) = 0xFF;
    LD(f32, arg1, 0x1A8) = 0.0f;
    func_00614bbc(arg0, (s32) arg1, 0, arg2);
}
