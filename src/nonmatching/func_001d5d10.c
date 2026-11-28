/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *func_00264fc4();
extern s32 data_00b4e4d0;

void func_001d5d10(void) {
    u8 *temp_r0;
    s32 *temp_r1;
    s32 zero;

    temp_r0 = func_00264fc4();
    temp_r1 = (s32 *)(temp_r0 + 0xB0);
    zero = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0xC0)) = (s32) temp_r1;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &data_00b4e4d0;
    temp_r1[0] = zero;
    temp_r1[1] = zero;
    temp_r1[3] = zero;
    (*(s32 *)((u8 *)(temp_r0) + 0xAC)) = 0x24;
    temp_r1[2] = zero;
}
