#include "types.h"
#include "ptr.h"

void func_0015a720(s32 arg0, s32 arg1, s32 arg2);
void func_002ad058(u8 *self) {
    s32 temp_r2;

    temp_r2 = LD(s32, self, 0x7C4);
    if (temp_r2 != 0) {
        func_0015a720((s32) (self + 0x34), (s32) self, temp_r2);
    }
}
