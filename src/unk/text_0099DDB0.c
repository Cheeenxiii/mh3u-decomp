#include "types.h"

u8 * func_0032e374(u8 *self);
f32 rGUI_zeroMemory(s32 arg0, s32 arg1);
extern s32 data_00b69bb0;
extern u8 *data_00c43360;
extern s32 data_00cc0298;

u8 *func_0099ddb0(u8 *arg0) {
    u8 *temp_r0;

    temp_r0 = func_0032e374(arg0);
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &data_00b69bb0;
    (*(s8 *)((u8 *)(temp_r0) + 0x10)) = 1;
    data_00c43360 = temp_r0;
    (*(s32 *)((u8 *)(temp_r0) + 0x14)) = (s32) (temp_r0 + 0x18);
    rGUI_zeroMemory((s32) (temp_r0 + 0x18), 0x7A00);
    rGUI_zeroMemory((s32) &data_00cc0298, 0x85A90);
    rGUI_zeroMemory((s32) (temp_r0 + 0x7800 + 0x218), 0x3C8);
    rGUI_zeroMemory((s32) (temp_r0 + 0x7000 + 0xDE0), 0x5E4);
    return temp_r0;
}
