/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern s32 data_00d538d8;
extern s32 data_00d693e8;

void func_0039b9a8(u8 *arg0, u8 *arg1) {
    u32 temp_r1;
    u8 *temp_r1_2;

    temp_r1 = LD(s32, arg1, 4) + (LD(s32, arg1, 0) * 3);
    if (temp_r1 < 6U) {
        temp_r1_2 = (u8 *) (&data_00d538d8 + (temp_r1 * 8));
        LD(s32, arg0, 0) = (s32) (LD(s32, temp_r1_2, 0));
        LD(s32, arg0, 4) = (s32) (LD(s32, temp_r1_2, 4));
        LD(s32, arg0, 8) = 0;
        LD(s32, arg0, 0xC) = 0;
        return;
    }
    LD(s32, arg0, 0) = (s32) (LD(s32, &data_00d693e8, 0));
    LD(s32, arg0, 4) = (s32) (LD(s32, &data_00d693e8, 4));
    LD(s32, arg0, 8) = (s32) (LD(s32, &data_00d693e8, 8));
    LD(s32, arg0, 0xC) = (s32) (LD(s32, &data_00d693e8, 0xC));
}
