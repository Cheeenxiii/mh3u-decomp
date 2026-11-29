/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 forEach(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern s32 func_0015a6d0;

s32 func_0015a9f0(s32 arg0) {
    u8 *temp_r0;

    temp_r0 = (u8 *) (forEach(arg0 + 0x10, (s32) &func_0015a6d0, 0x3C, 0x20) - 0x10);
    LD(s32, temp_r0, 4) = 0;
    LD(s32, temp_r0, 8) = 0;
    LD(f32, temp_r0, 0) = 0.0f;
    return (s32) temp_r0;
}
