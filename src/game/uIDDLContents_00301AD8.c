#include "types.h"
#include "ptr.h"

s64 updateState_0054937c(u8 *arg0, f32 farg0);
typedef s32 VFn1C(u8 *, s32);
void uIDDLContents_startLoad(u8 *arg0) {
    LD(s32, arg0, 4) = (s32) ((LD(s32, arg0, 4) & ~0x03000000 & ~0xFF0000) | 0x20000);
    LD(s32, arg0, 0x15C) = 0x1000;
    updateState_0054937c(arg0, 0.0f);
    LD(s32, arg0, 4) = (s32) (LD(s32, arg0, 4) & ~0x4000);
    VCALL(arg0, 0x1C, VFn1C)(arg0, 1);
}
