/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

typedef s32 VFn18(u8 *, f32);
void func_0034fd9c(s32 arg0, u8 *arg1) {
    LD(s32, arg1, 4) = (s32) (LD(s32, arg1, 4) & ~0x4000);
    VCALL(arg1, 0x18, VFn18)(arg1, 0.0f);
    VCALL(arg1, 0x1A, VFn18)(arg1, 0.0f);
    LD(s32, arg1, 4) = (s32) (LD(s32, arg1, 4) & ~0x400 & ~0x800);
}
