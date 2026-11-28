// armcc build 791, flag set 5, unit nonmatching/init_003cbf10.c
/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_00871218(u8 *, s32);
u8 *init_0097e064();
extern s32 data_00b58de4;
extern s32 data_00b67cf0;

u8 *init_003cbf10(void) {
    u8 *temp_r0;
    u8 *var_r0;

    temp_r0 = init_0097e064();
    var_r0 = temp_r0;
    (*(s32 **)((u8 *)(var_r0) + 0)) = &data_00b58de4;
    var_r0 += 0x60;
    (*(s32 *)((u8 *)(var_r0) + 4)) = 0;
    (*(s32 **)((u8 *)(var_r0) + 0)) = &data_00b67cf0;
    (*(s32 *)((u8 *)(var_r0) + 8)) = 0;
    (*(s8 *)((u8 *)(var_r0) + 0xC)) = 0;
    (*(s32 *)((u8 *)(var_r0) + 0x10)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x78)) = 0;
    (*(s32 **)((u8 *)(temp_r0) + 0x74)) = &data_00b67cf0;
    (*(s32 *)((u8 *)(temp_r0) + 0x7C)) = 0;
    (*(s8 *)((u8 *)(temp_r0) + 0x80)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x84)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x4C)) = 0x16;
    func_00871218(temp_r0 + 0x60, 1);
    func_00871218(temp_r0 + 0x74, 1);
    return temp_r0;
}
