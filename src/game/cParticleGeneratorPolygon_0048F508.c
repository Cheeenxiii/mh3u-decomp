#include "types.h"
#include "ptr.h"

void func_00489970(s32 arg0, s32 arg1, s32 arg2);
void func_0048c3b4(u8 *arg0, s32 arg1, s32);
void func_0048f508(u8 *arg0, s32 arg1, s32 arg2) {
    u32 temp_r3;

    temp_r3 = LD(s32, arg0, 0x40) << 8;
    if ((temp_r3 >> 0x18) == 2) {
        func_00489970((s32) arg0, arg1, arg2);
        return;
    }
    if ((temp_r3 >> 0x18) == 0x1A) {
        func_0048c3b4(arg0, arg1, arg2);
    }
}
