#include "types.h"
#include "ptr.h"

s32 func_009a0304(u8 *self, u8 *arg1) {
    LD(s32, arg1, 0) = (s32) (LD(s32, self, 0x40));
    LD(s32, arg1, 4) = (s32) (LD(s32, self, 0x44));
    LD(s32, arg1, 8) = (s32) (LD(s32, self, 0x48));
    LD(f32, arg1, 0xC) = 100.0f;
    return 1;
}
