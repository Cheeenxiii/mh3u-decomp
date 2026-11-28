/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 findItem(u8 *, s32, s32 *);
s32 func_00a2ffd0(s32, s32);

void func_00199d64(u8 *arg0, s32 arg1, s32 arg2) {
    s32 sp0;
    u8 *var_r0;
    u8 *var_r2;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r1;

    temp_r0 = findItem(arg0, arg1, &sp0);
    if (temp_r0 != 0) {
        temp_r0_2 = func_00a2ffd0(temp_r0, 0xFD5F711B);
        if (temp_r0_2 != 0) {
            var_r0 = (u8 *)(temp_r0_2 - 4);
            var_r2 = (u8 *)(arg2 - 4);
            var_r1 = 2;
            do {
                var_r1 -= 1;
                *(s32 *)(var_r0 + 4) = *(s32 *)(var_r2 + 4);
                var_r2 += 8;
                var_r0 += 8;
                *(s32 *)var_r0 = *(s32 *)var_r2;
            } while (var_r1 != 0);
            *(s8 *)(arg0 + 0xCA4) = 1;
            *(s32 *)(arg0 + 0xCA8) = *(s32 *)(arg0 + 0xCA8) | (1 << sp0);
        }
    }
}
