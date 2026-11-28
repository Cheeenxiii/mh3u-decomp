/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_002d4498(s32);
extern s32 data_00beb6b0;

void func_002cfdbc(s32 arg0, u32 arg1) {
    u8 *temp_r4;

    if (arg1 > 2U) {
        return;
    }
    if (arg0 == 0) {
        return;
    }
    temp_r4 = (u8 *)(arg0 + (arg1 * 4) + 0x2000 + 0x690);
    if ((*(s32 *)temp_r4) != 0) {
        func_002d4498(data_00beb6b0);
        (*(s32 *)temp_r4) = 0;
    }
}
