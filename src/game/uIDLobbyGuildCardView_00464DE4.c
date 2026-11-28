#include "types.h"

s32 func_00464e18(u8 *, s32, s32);

void func_00464de4(u8 *arg0, s32 arg1) {
    s32 temp_r1;

    temp_r1 = (*(s32 *)((u8 *)(arg0) + 0x240));
    if (temp_r1 != arg1) {
        func_00464e18(arg0, temp_r1, 0);
    }
    func_00464e18(arg0, arg1, 1);
    (*(s32 *)((u8 *)(arg0) + 0x240)) = arg1;
}
