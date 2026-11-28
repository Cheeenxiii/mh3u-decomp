/* Not matching yet: equivalent code, a few instructions differ. */
/* name: initSlot */
#include "types.h"

s32 func_00105320(u8 *, s32, s32, s32);
extern void **data_00c406a0;

void func_00998fd4(s32 arg1, s32 arg2) {
    s32 temp_r0;
    u8 *temp_r4;

    temp_r4 = (u8 *)(arg1 + (arg2 * 0x4C) + 0x4C00) + 0x3A8;
    (*(s16 *)(temp_r4)) = 0xFFFF;
    (*(s16 *)(temp_r4 + 8)) = 0xFFFF;
    (*(s16 *)(temp_r4 + 0xA)) = 0xFFFF;
    (*(s16 *)(temp_r4 + 2)) = 0xFFFF;
    (*(s16 *)(temp_r4 + 4)) = 0xFFFF;
    (*(s16 *)(temp_r4 + 6)) = 0xFFFF;
    (*(s16 *)(temp_r4 + 0xC)) = 0xFFFF;
    temp_r0 = (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 1, 0x76);
    if (temp_r0 == 0) {
        return;
    }
    func_00105320(temp_r4 + 0x38, 0x13, temp_r0, arg2 + 1);
}
