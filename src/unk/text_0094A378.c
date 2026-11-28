#include "types.h"

s32 func_0010560c(s32, s32);
s32 func_0010c610(s32, s32, s32);

void func_0094a378(s32 arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = arg0 + 0x800 + 0x334;
    if (arg1 != 0) {
        func_0010c610(temp_r0, arg1, 0x284);
        return;
    }
    func_0010560c(temp_r0, 0x284);
}
