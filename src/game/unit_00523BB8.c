#include "types.h"

s32 func_00531e10(s32, s32, s32, s32);

void func_00523bb8(u8 *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x38));
    if (temp_r0 != 0) {
        func_00531e10(temp_r0, arg1, 0x14, 0x15);
    }
}
