/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *func_00264fc4();
extern s32 data_00b4ee08;

void func_001ef984(void) {
    u8 *temp_r0;
    s32 *ptr;
    s32 base;

    base = (s32)&data_00b4ee08;
    temp_r0 = func_00264fc4();
    ptr = (s32 *)(temp_r0 + 0xB0);
    (*(s32 *)((u8 *)(temp_r0) + 0xBC)) = (s32)ptr;
    *ptr = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0)) = base;
    (*(s32 *)((u8 *)(temp_r0) + 0xB4)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0xAC)) = 0x42;
    (*(s32 *)((u8 *)(temp_r0) + 0xB8)) = 0;
}
