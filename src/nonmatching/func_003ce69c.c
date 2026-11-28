/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *init_001f56e4();
extern s32 data_00b58f10;

void func_003ce69c(void) {
    u8 *temp_r0;
    s32 *temp_r1;

    temp_r0 = init_001f56e4();
    temp_r1 = &data_00b58f10;
    (*(s32 *)((u8 *)(temp_r0) + 0x54)) = 0;
    (*(s8 *)((u8 *)(temp_r0) + 0x58)) = 1;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = temp_r1;
}
