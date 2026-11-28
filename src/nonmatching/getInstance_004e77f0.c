/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004e6d5c(u8 *, s32);
s32 func_004e7dc4(u8 *);

s32 getInstance_004e77f0(u8 *arg0) {
    s32 temp_r1;
    s32 temp_r5;
    s32 zero;

    temp_r1 = (*(s32 *)((u8 *)(arg0) + 4));
    if (temp_r1 == 0) {
        return 0xC8810BEA;
    }
    zero = 0;
    (*(s32 (**)(u8 *, s32, s32, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x24))(arg0, temp_r1, 0xB, zero);
    temp_r5 = func_004e7dc4(arg0);
    (*(s32 *)((u8 *)(arg0) + 4)) = zero;
    func_004e6d5c(arg0, zero);
    return temp_r5;
}
