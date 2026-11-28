/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *init_0019b524();
extern s32 data_00b142ec;
extern s32 data_00b525cc;

void func_002c1ba4(void) {
    u8 *temp_r0;
    s32 temp_r1;

    temp_r0 = init_0019b524();
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &data_00b525cc;
    temp_r1 = *(s32 *)&data_00b142ec;
    (*(s32 *)((u8 *)(temp_r0) + 8)) = temp_r1;
    (*(s8 *)((u8 *)(temp_r0) + 0xD4D)) = 1;
    (*(s8 *)((u8 *)(temp_r0) + 0xD4C)) = 0;
}
