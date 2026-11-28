/* Not matching yet: equivalent code, a few instructions differ. */
/* name: retryOnError */
#include "types.h"

s32 func_004e58d8(s32, s32);
s32 func_004e8ba0(s32, s32, s32, s32);
extern s32 data_00ca8d90;

s32 func_00a2aa04(s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 result;
    s32 retries;

    retries = 0;
    do {
        result = func_004e8ba0(arg1, arg2, arg3, arg4);
        if (((s32) (result & 0x80000000) < 0) && (retries < 2)) {
            if (result == 0xC8A10BF0) {
                func_004e58d8(1, 0);
                retries += 1;
                (*(s8 *)((u8 *)(&data_00ca8d90) + 1)) = 1;
            }
        }
    } while (retries < 3);
    return result;
}
