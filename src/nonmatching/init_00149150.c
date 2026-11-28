/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **init_001421dc();
s32 func_003a9208(s32 **, s32);
extern s32 data_00b6b3f8;

void init_00149150(void) {
    s32 **temp_r0;
    u8 *temp_r0_2;

    temp_r0 = init_001421dc();
    *temp_r0 = &data_00b6b3f8;
    temp_r0_2 = (u8 *)func_003a9208(temp_r0 + 0x78, 0) - 0x78;
    (*(s32 *)((u8 *)(temp_r0_2) + 0x60)) = 0;
    (*(s32 *)((u8 *)(temp_r0_2) + 0x64)) = 0;
    (*(s32 *)((u8 *)(temp_r0_2) + 0x50)) = 0;
    (*(s32 *)((u8 *)(temp_r0_2) + 0x54)) = 0;
    (*(s32 *)((u8 *)(temp_r0_2) + 0x58)) = 0;
    (*(s32 *)((u8 *)(temp_r0_2) + 0x5C)) = 0;
    (*(s32 *)((u8 *)(temp_r0_2) + 0x68)) = -1;
    (*(s32 *)((u8 *)(temp_r0_2) + 0x70)) = 0;
    (*(s32 *)((u8 *)(temp_r0_2) + 0x6C)) = 0;
    (*(s32 *)((u8 *)(temp_r0_2) + 0x74)) = 0;
}
