/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *init_001421dc();
extern s32 data_00b6b6cc;

void init_00154d80(void) {
    u8 *temp_r0;

    temp_r0 = init_001421dc();
    (*(s32 *)((u8 *)(temp_r0) + 0x50)) = 0;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &data_00b6b6cc;
    (*(s32 *)((u8 *)(temp_r0) + 0x54)) = 0;
    (*(s8 *)((u8 *)(temp_r0) + 0x58)) = 0;
    (*(s8 *)((u8 *)(temp_r0) + 0x59)) = 0;
    (*(s8 *)((u8 *)(temp_r0) + 0x5A)) = 0;
    (*(s8 *)((u8 *)(temp_r0) + 0x5B)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x60)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x5C)) = 0xFFFF;
}
