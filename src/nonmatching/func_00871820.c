/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 forEach(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern s32 func_0097cdec;

void func_00871820(s32 arg0) {
    LD(f32, forEach(forEach(forEach(arg0 + 0x18, (s32) &func_0097cdec, 0x10, 3) + 0x30, (s32) &func_0097cdec, 0x10, 2) + 0x20, (s32) &func_0097cdec, 0x10, 2) - 0x68, 0x94) = 0.0f;
}
