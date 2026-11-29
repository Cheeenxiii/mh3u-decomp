/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern s32 data_00d693e8;

void func_00535820(u8 *arg0, u8 *arg1) {
    u8 *temp_r1;
    u8 *temp_r1_2;

    LD(s32, arg0, 0) = (s32) (LD(s32, &data_00d693e8, 0));
    LD(s32, arg0, 4) = (s32) (LD(s32, &data_00d693e8, 4));
    LD(s32, arg0, 8) = (s32) (LD(s32, &data_00d693e8, 8));
    LD(s32, arg0, 0xC) = (s32) (LD(s32, &data_00d693e8, 0xC));
    temp_r1 = LDP(void, arg1, 0x190);
    if (temp_r1 != NULL) {
        temp_r1_2 = temp_r1 + 0xA8;
        LD(s32, arg0, 0) = (s32) (LD(s32, temp_r1, 0xA8));
        LD(s32, arg0, 4) = (s32) (LD(s32, temp_r1_2, 4));
        LD(s32, arg0, 8) = (s32) (LD(s32, temp_r1_2, 8));
        LD(s32, arg0, 0xC) = (s32) (LD(s32, temp_r1_2, 0xC));
    }
}
