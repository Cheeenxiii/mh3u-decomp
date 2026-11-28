/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s16 func_00590c80(s32, s32);
extern s32 data_00c3b978;
extern s32 data_00c43360;

void func_005ecc60(void) {
    u8 *temp_r4;
    u8 *temp_r4_2;

    temp_r4 = (u8 *)data_00c43360 + 0x5E00;
    temp_r4_2 = temp_r4 + 0xD2;
    (*(s8 *)((u8 *)((data_00c43360 + 0x5E00 + 0xD2)) + 1)) = 1;
    (*(s8 *)((u8 *)(temp_r4) + 0xD2)) = 1;
    (*(s16 *)((u8 *)(temp_r4_2) + 4)) = func_00590c80(data_00c3b978, 1);
    (*(s8 *)((u8 *)(temp_r4_2) + 2)) = 0xFC;
}
