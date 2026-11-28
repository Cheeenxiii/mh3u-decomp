/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 lockMutex(s32, s32);
s32 func_004e90e0(s32, s32, s32, s32);
extern s32 data_00ca8d90;

void func_004e80dc(s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_r0;

    temp_r0 = func_004e90e0(arg1, arg2, arg3, arg4);
    if ((temp_r0 & 0x80000000 & 0x80000000) && (temp_r0 == 0xC8A10BF0)) {
        lockMutex(1, 0);
        (*(s8 *)((u8 *)(&data_00ca8d90) + 1)) = 1;
        func_004e90e0(arg1, arg2, arg3, arg4);
    }
}
