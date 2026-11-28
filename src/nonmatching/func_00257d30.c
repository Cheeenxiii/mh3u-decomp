/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 startRequest();

void func_00257d30(u8 *arg0) {
    s32 temp_r3;
    s32 temp_r3_2;

    temp_r3 = (*(s32 *)((u8 *)(arg0) + 0x14));
    if (temp_r3 != 0) {
        temp_r3_2 = temp_r3 + 0x1D8;
        if (temp_r3_2 != 0) {
            startRequest();
            (*(s8 *)((u8 *)((temp_r3_2 + 0x360)) + 0x51)) = 8;
        }
    }
}
