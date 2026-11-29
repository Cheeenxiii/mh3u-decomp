/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00257a70(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_002578bc(u8 *arg0) {
    s32 arg4;
    s32 temp_r1;
    u8 *temp_r1_2;

    temp_r1 = LD(s32, arg0, 0x14);
    if (temp_r1 != 0) {
        temp_r1_2 = (u8 *) (temp_r1 + 0x1D8);
        if (temp_r1_2 != NULL) {
            arg4 = 1;
            func_00257a70(arg0, LD(s32, temp_r1_2, 0x614), 0, 0);
            LD(s8, temp_r1_2 + 0x5F0, 0x54) = 1;
        }
    }
}
