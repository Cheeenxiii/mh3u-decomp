/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_0008eb3e4(s32, s32);
extern void func_0008cd930(s32, s32, f32);

void uPlayer_setTransparency_0091abb8(s32 r0, s32 r1, s32 r2, f32 s0)
{
    if (s0 > 0.0f) {
        func_0008eb3e4(0, 0);
        if (r0 == 0) {
            return;
        }
    }
    func_0008cd930(r0, r2, (f32)(u32)r1);
}
