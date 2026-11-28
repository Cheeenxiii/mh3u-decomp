/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_005f375c(u8 *arg1, s8 arg2, s16 arg3) {
    s32 zero = 0;
    *(s32 *)(arg1 + 0) = zero;
    *(s32 *)(arg1 + 4) = zero;
    *(s32 *)(arg1 + 8) = zero;
    *(s32 *)(arg1 + 0xC) = zero;
    *(s8 *)(arg1 + 0) = arg2;
    *(s16 *)(arg1 + 2) = arg3;
}
