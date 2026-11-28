/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0010560c(s32, s32);
s32 func_003caa20();
s32 func_00a440c0(s32, u8 *);

void func_003c9d04(u8 *arg0, s32 arg1) {
    s32 temp_r0;

    func_003caa20();
    if (arg1 != 0) {
        temp_r0 = arg1 * 4;
        temp_r0 = func_00a440c0(temp_r0, arg0);
        (*(s32 *)((u8 *)(arg0) + 0x64)) = temp_r0;
        if (temp_r0 != 0) {
            (*(s32 *)((u8 *)(arg0) + 0x60)) = arg1;
            func_0010560c(temp_r0, arg1 * 4);
        }
    }
}
