/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00257a70(u8 *, s32, s32);

void func_00257d90(u8 *arg0) {
    s32 temp_r1;

    temp_r1 = *(s32 *)(arg0 + 0x14);
    if (temp_r1 != 0) {
        if (temp_r1 + 0x1D8 != 0) {
            func_00257a70(arg0, 1, 0);
        }
    }
}
