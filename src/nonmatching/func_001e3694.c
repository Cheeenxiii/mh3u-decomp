/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *func_00264fc4();
extern s32 data_00b4e898;

void func_001e3694(void) {
    u8 *temp_r0;

    temp_r0 = func_00264fc4();
    (*(s32 *)((u8 *)(temp_r0) + 0xC0)) = (s32) (temp_r0 + 0xB0);
    (*(s32 *)((u8 *)(temp_r0) + 0xB0)) = 0;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &data_00b4e898;
    (*(s32 *)((u8 *)(temp_r0) + 0xB4)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0xB8)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0xAC)) = 0x31;
    (*(s32 *)((u8 *)(temp_r0) + 0xBC)) = 0;
}
