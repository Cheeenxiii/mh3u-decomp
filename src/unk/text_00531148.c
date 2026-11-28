#include "types.h"

s32 func_009a60b0(s32, s32);

void func_00531148(u8 *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;

    if ((*(s32 *)((u8 *)(arg0) + 0x90)) != 0) {
        func_009a60b0(*(s32 *)((u8 *)(arg0) + 0x90), arg1);
    }
    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x94));
    if (temp_r0 != 0) {
        func_009a60b0(temp_r0, arg1);
    }
    temp_r0_2 = (*(s32 *)((u8 *)(arg0) + 0x98));
    if (temp_r0_2 != 0) {
        func_009a60b0(temp_r0_2, arg1);
    }
}
