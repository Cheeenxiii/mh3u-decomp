/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_002d4498(s32);
extern s32 data_00beb6b0;

void func_003c6010(s32 arg0) {
    u8 *temp_r4;

    if (arg0 == 0) {
        return;
    }
    temp_r4 = (u8 *)arg0 + 0x1400;
    temp_r4 = temp_r4 + 0x2B4;
    if ((*(s32 *)temp_r4) != 0) {
        func_002d4498(data_00beb6b0);
        (*(s32 *)temp_r4) = 0;
    }
}
