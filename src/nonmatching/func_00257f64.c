/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 startRequest(u8 *, s32, s32);

void func_00257f64(u8 *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;

    temp_r1 = (*(s32 *)((u8 *)(arg0) + 0x14));
    if (temp_r1 != 0) {
        temp_r1_2 = temp_r1 + 0x1D8;
        if (temp_r1_2 != 0) {
            startRequest(arg0, 2, 0);
            (*(s8 *)((u8 *)((temp_r1_2 + 0x360)) + 0x51)) = 0x28;
        }
    }
}
