// armcc build 791, flag set 5, unit nonmatching/func_00430f94.c
/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *func_00974308();
extern s32 data_00b5de00;

void func_00430f94(void) {
    u8 *temp_r0;

    temp_r0 = func_00974308();
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &data_00b5de00;
    (*(s32 *)((u8 *)(temp_r0) + 0x1E8)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x1EC)) = 0;
}
