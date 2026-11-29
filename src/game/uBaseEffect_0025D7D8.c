#include "types.h"
#include "ptr.h"

typedef s32 VFn16(u8 *, s32);
void uBaseEffect_vf18(u8 *arg0, s32 arg2, s32 arg2_) {
    VCALL(arg0, 0x16, VFn16)(arg0, arg2);
    LD(s32, arg0, 0x34) = arg2_;
}
