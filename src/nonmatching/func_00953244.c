/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtArray_release(u8 *, s32);
u8 *init_0097e064();
extern s32 data_00b67cf0;
extern s32 data_00b68af0;

u8 *func_00953244(void) {
    u8 *temp_r0;
    u8 *temp_r0_2;

    temp_r0 = init_0097e064();
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &data_00b68af0;
    temp_r0_2 = temp_r0 + 0x64;
    (*(s32 *)((u8 *)(temp_r0_2) + 4)) = 0;
    (*(s32 **)((u8 *)(temp_r0) + 0x64)) = &data_00b67cf0;
    (*(s32 *)((u8 *)(temp_r0_2) + 8)) = 0;
    (*(s8 *)((u8 *)(temp_r0_2) + 0xC)) = 0;
    (*(s32 *)((u8 *)(temp_r0_2) + 0x10)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x60)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x4C)) = 0x16;
    MtArray_release(temp_r0 + 0x64, 1);
    (*(s8 *)((u8 *)(temp_r0) + 0x70)) = 1;
    return temp_r0;
}
