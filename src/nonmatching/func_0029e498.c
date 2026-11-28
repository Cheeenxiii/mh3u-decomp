/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0087150c(u8 *);
u8 *func_0097e064();
extern s32 data_00b5171c;
extern s32 data_00b67cf0;

u8 *func_0029e498(void) {
    u8 *temp_r0;
    u8 *temp_r0_2;

    temp_r0 = func_0097e064();
    temp_r0_2 = temp_r0 + 0x60;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &data_00b5171c;
    (*(s32 *)((u8 *)(temp_r0_2) + 4)) = 0;
    (*(s32 **)((u8 *)(temp_r0_2) + 0)) = &data_00b67cf0;
    (*(s32 *)((u8 *)(temp_r0_2) + 8)) = 0;
    (*(s32 *)((u8 *)(temp_r0_2) + 0x10)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x4C)) = 0x16;
    (*(s8 *)((u8 *)(temp_r0) + 0x6C)) = 1;
    func_0087150c(temp_r0_2);
    return temp_r0;
}
