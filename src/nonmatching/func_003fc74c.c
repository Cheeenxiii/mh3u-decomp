/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *func_00252f34();
extern s32 data_00b5be8c;

void func_003fc74c(void) {
    u8 *temp_r0;

    temp_r0 = func_00252f34();
    (*(s32 *)((u8 *)(temp_r0) + 0x10)) = 0;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &data_00b5be8c;
    (*(s32 *)((u8 *)(temp_r0) + 0x14)) = 0;
    (*(s8 *)((u8 *)(temp_r0) + 8)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 4)) = 0;
}
