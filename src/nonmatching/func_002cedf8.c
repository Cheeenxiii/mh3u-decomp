/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_002d4498(s32);
extern s32 data_00beb6b0;

void func_002cedf8(s32 arg0) {
    s32 *temp_r4;

    if (arg0 == 0) {
        return;
    }
    temp_r4 = (s32 *)((u8 *)arg0 + 0x1C00 + 0x264);
    if (*temp_r4 != 0) {
        func_002d4498(data_00beb6b0);
        *temp_r4 = 0;
    }
}
