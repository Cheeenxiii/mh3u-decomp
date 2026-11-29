#include "types.h"
#include "ptr.h"

u8 *init_0019b524();
extern s32 data_00b142ec;
extern s32 data_00b525cc;

void func_002c1ba4(void) {
    u8 *temp_r0;
    s32 temp_r1;

    temp_r0 = init_0019b524();
    LDP(s32, temp_r0, 0) = &data_00b525cc;
    temp_r1 = *(s32 *)&data_00b142ec;
    LD(s32, temp_r0, 8) = temp_r1;
    LD(s8, temp_r0, 0xD4D) = 1;
    LD(s8, temp_r0, 0xD4C) = 0;
}
