/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern s32 data_00c43a00;

void setFlag_0099b78c(u8 *arg0, u32 arg1, s32 arg2, s32 arg3) {
    u8 *temp_r0;

    if (arg1 == 0) {
        return;
    }
    if (arg1 >= 0x14U) {
        return;
    }
    temp_r0 = (u8 *) ((s16) (*(&data_00c43a00 + (arg1 * 2)) + arg2) + LD(s32, arg0, 0x14));
    LD(u8, temp_r0, 0x617C) = (u8) (LD(u8, temp_r0, 0x617C) | (1 << arg3));
}
