/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *func_00935f9c();
extern s32 data_00b507d8;

void func_00280698(void) {
    u8 *temp_r0;

    temp_r0 = func_00935f9c();
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &data_00b507d8;
    (*(s8 *)((u8 *)(temp_r0) + 0xD4D)) = 1;
    (*(s8 *)((u8 *)(temp_r0) + 0xD4C)) = 0;
    (*(s8 *)((u8 *)(temp_r0) + 0x26A4)) = 0;
}
