/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *func_00264fc4();
extern s32 data_00b4eac0;

void func_001ebdf4(void) {
    u8 *temp_r0;

    temp_r0 = func_00264fc4();
    (*(s32 *)((u8 *)(temp_r0) + 0xE0)) = (s32) (temp_r0 + 0xB0);
    (*(s32 *)((u8 *)(temp_r0) + 0xB0)) = 0;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &data_00b4eac0;
    (*(s32 *)((u8 *)(temp_r0) + 0xB4)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0xB8)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0xBC)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0xC0)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0xC4)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0xC8)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0xCC)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0xD0)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0xD4)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0xD8)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0xDC)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0xAC)) = 0x38;
}
