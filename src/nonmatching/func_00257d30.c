/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void startRequest(u8 *arg0, s32 arg1, s32 arg2);
void func_00257d30(u8 *arg0, s32 arg1, s32 arg2) {
    s32 temp_r3;
    s32 temp_r3_2;

    temp_r3 = LD(s32, arg0, 0x14);
    if (temp_r3 != 0) {
        temp_r3_2 = temp_r3 + 0x1D8;
        if (temp_r3_2 != 0) {
            startRequest(arg0, arg1, arg2);
            LD(s8, temp_r3_2 + 0x360, 0x51) = 8;
        }
    }
}
