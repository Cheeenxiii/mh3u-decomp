/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0057af8c(u16, s16, s32);

s32 initBuffer_0059a7bc(u8 *arg1, s16 arg2, s16 arg3) {
    s32 var_r0;
    u8 *r4;
    s32 r5;
    s32 r6;

    r4 = arg1;
    r6 = -1;
    r5 = 0;
    *(s16 *)(r4 + 0xA) = arg2;
    *(s16 *)(r4 + 6) = arg3;
    if (arg2 == r6) {
        var_r0 = r5;
        *(s32 *)(r4 + 0) = r5;
    } else {
        var_r0 = func_0057af8c(*(u16 *)(r4 + 4), arg3, 0);
        *(s32 *)(r4 + 0) = var_r0;
    }
    *(s8 *)(r4 + 0x15) = r5;
    *(s8 *)(r4 + 0x17) = r5;
    if (var_r0 == 0) {
        *(s16 *)(r4 + 0xA) = r6;
        *(s16 *)(r4 + 6) = r5;
        return 0;
    }
    return 1;
}
