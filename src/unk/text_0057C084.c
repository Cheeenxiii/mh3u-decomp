#include "types.h"

extern __weak __softfp void func_0057bfa8(void *o, s32 a, s32 b, s32 c, f32 x, f32 y, f32 z);

s32 func_0057c084(s32 arg0) {
    if (arg0 == 0xB) {
        return 1;
    }
    return 0;
}

__softfp void func_0057c094(void *o, s32 a, s32 b, s32 c, f32 x, f32 y, f32 z)
{
    func_0057bfa8(o, a, b, c, x, y, z);
}
