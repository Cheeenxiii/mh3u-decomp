/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *init_0097e064();
extern s32 data_00b4d1a4;
extern s32 data_00b67cf0;

u8 *func_0015d33c(void) {
    u8 *temp_r0;

    temp_r0 = init_0097e064();
    temp_r0 = (u8 *)(temp_r0 + 0x60);
    (*(s32 **)((u8 *)(temp_r0) - 0x60)) = &data_00b4d1a4;
    (*(s32 *)((u8 *)(temp_r0) + 4)) = 0;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &data_00b67cf0;
    (*(s32 *)((u8 *)(temp_r0) + 8)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x10)) = 0;
    (*(s32 *)((u8 *)(temp_r0) - 0x14)) = 0x16;
    (*(s8 *)((u8 *)(temp_r0) + 0xC)) = 1;
    return (u8 *)(temp_r0 - 0x60);
}
