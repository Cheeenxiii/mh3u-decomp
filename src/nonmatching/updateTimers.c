/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void updateTimers(s32 arg0, u8 *arg1) {

    s16 temp_r3;
    s16 temp_r3_2;
    s16 temp_r3_3;
    s16 temp_r3_4;

    temp_r3 = LD(s16, arg1, 0x14);
    if ((s32) temp_r3 >= 0) {
        temp_r3_2 = (s16) (temp_r3 + 1);
        LD(s16, arg1, 0x14) = temp_r3_2;
        if ((s32) temp_r3_2 > 6) {
            LD(s16, arg1, 0x14) = -1;
            LD(u16, arg1, 0x12) = 0U;
        }
    }
    temp_r3_3 = LD(s16, arg1, 0x16);
    if ((s32) temp_r3_3 >= 0) {
        temp_r3_4 = (s16) (temp_r3_3 + 1);
        LD(s16, arg1, 0x16) = temp_r3_4;
        if ((s32) temp_r3_4 > 6) {
            LD(s16, arg1, 0x16) = -1;
            LD(u16, arg1, 0x12) = 0U;
        }
    }

    LD(u16, arg1, 0x12) = (u16) ((s16)((s16) (LD(u16, arg1, 0x12) + 1)));
    if ((s32) ((s16)((s16) (LD(u16, arg1, 0x12) + 1))) > 0x1E) {
        LD(u16, arg1, 0x12) = 0U;
    }
}
