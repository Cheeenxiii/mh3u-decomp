#include "types.h"

void func_0010c74c(u8 *arg0);
void func_0010c7d8(u8 *arg0);
s32 func_004eaad4(s32 arg0, s32 arg1);
s32 func_00318ad4(u8 *arg0, s32 arg1) {
    s32 temp_r4;

    if (arg1 == 0) {
        return 0;
    }
    func_0010c74c(arg0);
    temp_r4 = func_004eaad4((s32) (arg0 + 0x4C), arg1);
    func_0010c7d8(arg0);
    return temp_r4;
}
