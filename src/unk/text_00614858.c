#include "types.h"

s32 func_00611ebc(s32, u8 *, s16);

void decrementCounter(s32 arg0) {
    u8 *temp_r4;
    s16 temp_r0;

    temp_r4 = (u8 *)(arg0 + 0x6400);
    temp_r4 += 0x378;
    func_00611ebc(arg0, temp_r4, (*(s16 *)(temp_r4 + 2)));
    temp_r0 = (*(s16 *)(temp_r4 + 4));
    if ((s32)(*(s16 *)(temp_r4 + 2)) >= (s32)temp_r0) {
        (*(s16 *)(temp_r4 + 2)) = (s16)(temp_r0 - 1);
    }
    func_00611ebc(arg0, temp_r4, (*(s16 *)(temp_r4 + 2)));
    (*(s8 *)(temp_r4 - 0x378 + 0x378)) = 0;
}
