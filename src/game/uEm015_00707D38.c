#include "types.h"

s32 func_008559a4(s32, s32);

void func_00707d40(s32 arg0, s32 arg1) {
    u8 *temp_r0;

    if (arg1 != 3) {
        return;
    }
    if (func_008559a4(arg0, 3) == 3) {
        temp_r0 = (*(void **)((u8 *)((arg0 + 0x1800)) + 0x248));
        if ((u32) (*(u8 *)((u8 *)(temp_r0) + 0xDE)) >= 0x64U) {
            (*(u8 *)((u8 *)(temp_r0) + 0xDE)) = 0x63U;
        }
    }
}
