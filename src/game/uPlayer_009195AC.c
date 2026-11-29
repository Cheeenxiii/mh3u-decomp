#include "types.h"
#include "ptr.h"

void func_009195ac(s32 arg0, s32 arg1, u8 *arg2, s32 arg3) {
    if ((arg3 & 0x800) && (LD(s32, arg2, 0x50) & 0x2F0)) {
        LD(f32, arg2, 0x54) = (f32) (LD(f32, arg2, 0x54) * 0.5f);
    }
}
