/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_003198ac(u8 *, s32, s32, s32);
extern s32 data_00b763b8;

void init_009474d4(u8 *arg0, s32 arg1) {
    u8 *temp_r0;

    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b763b8;
    (*(s32 *)((u8 *)(arg0) + 4)) = arg1;
    temp_r0 = (u8 *)func_003198ac(arg0 + 8, 0, 0, 2) - 8;
    (*(s32 *)((u8 *)(temp_r0) + 0x20)) = 0;
    (*(s8 *)((u8 *)(temp_r0) + 0x24)) = 0;
    (*(s8 *)((u8 *)(temp_r0) + 0x25)) = 0;
}
