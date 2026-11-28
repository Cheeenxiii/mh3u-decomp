/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00107720(s32 **, s32 *, s32, s32);
s32 **func_00264fc4();
extern s32 data_00b4e478;
extern s32 func_001d5280;

void func_001d5558(void) {
    s32 **temp_r0;
    s32 **temp_r0_2;
    s32 *p;

    temp_r0 = func_00264fc4();
    p = &data_00b4e478;
    *temp_r0 = p;
    temp_r0_2 = (s32 **)((u8 *)func_00107720(temp_r0 + 0xB8, &func_001d5280, 0x10, 3) - 0xB8);
    p = (s32 *)((u8 *)temp_r0_2 + 0xB0);
    (*(s32 *)((u8 *)(temp_r0_2) + 0xE8)) = (s32)p;
    p = 0;
    (*(s32 *)((u8 *)(temp_r0_2) + 0xB0)) = (s32)p;
    (*(s32 *)((u8 *)(temp_r0_2) + 0xB4)) = (s32)p;
    (*(s32 *)((u8 *)(temp_r0_2) + 0xB8)) = (s32)p;
    (*(s32 *)((u8 *)(temp_r0_2) + 0xBC)) = (s32)p;
    (*(s32 *)((u8 *)(temp_r0_2) + 0xC0)) = (s32)p;
    (*(s32 *)((u8 *)(temp_r0_2) + 0xC4)) = (s32)p;
    (*(s32 *)((u8 *)(temp_r0_2) + 0xC8)) = (s32)p;
    (*(s32 *)((u8 *)(temp_r0_2) + 0xCC)) = (s32)p;
    (*(s32 *)((u8 *)(temp_r0_2) + 0xD0)) = (s32)p;
    (*(s32 *)((u8 *)(temp_r0_2) + 0xD4)) = (s32)p;
    (*(s32 *)((u8 *)(temp_r0_2) + 0xD8)) = (s32)p;
    (*(s32 *)((u8 *)(temp_r0_2) + 0xDC)) = (s32)p;
    (*(s32 *)((u8 *)(temp_r0_2) + 0xE0)) = (s32)p;
    (*(s32 *)((u8 *)(temp_r0_2) + 0xE4)) = (s32)p;
    (*(s32 *)((u8 *)(temp_r0_2) + 0xAC)) = 0x23;
}
