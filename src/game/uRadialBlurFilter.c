#include "types.h"
#include "ptr.h"

void func_003f96a0(s32 arg0, s32 arg1, s32 arg2, u8 *arg3, f32 farg0);
void func_003fa8a8(u8 *self, u8 *arg1) {
    if (LD(s32, arg1, 0x1FC) != 0) {
        func_003f96a0((s32) arg1, (s32) self, (s32) (self + 0x38), self + 0x48, 1.0f);
    }
}
