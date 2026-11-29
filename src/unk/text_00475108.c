#include "types.h"
#include "ptr.h"

s32 func_0029856c(s32);
s32 func_00493680(s32, s32);
s32 func_004937bc(s32, s32);
s32 func_00493a8c(s32, s32);
s32 func_00a0f9bc(s32);
s32 func_00a0fa28(s32);
extern s32 data_00c3b968;

void func_00475108(u8 *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = LD(s32, arg0, 0x1F0);
    if (temp_r0 == 0) {
        return;
    }
    func_00493680(temp_r0, 0);
    if (func_0029856c(arg1) != 0) {
        func_00493a8c(LD(s32, arg0, 0x1F0), func_00a0fa28(data_00c3b968));
    }
    func_004937bc(LD(s32, arg0, 0x1F0), func_00a0f9bc(data_00c3b968));
}
