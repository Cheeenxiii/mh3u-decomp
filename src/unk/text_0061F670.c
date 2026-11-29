#include "types.h"

f32 rGUI_zeroMemory(s32 arg0, s32 arg1);
void uPlayer_setup(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
extern void **data_00c406a0;

void func_0061f670(s32 arg0, u8 *arg1, s32 arg2, s32 arg3) {
    s32 temp_r4;

    temp_r4 = arg0 + 0x7400 + 0x3B4;
    rGUI_zeroMemory(temp_r4, 0x74);
    (*(u8 **)((u8 *)(temp_r4) + 0x6C)) = arg1;
    (*(s32 *)((u8 *)(temp_r4) + 0x70)) = arg2;
    (*(f32 *)((u8 *)(temp_r4) + 8)) = 300.0f;
    (*(s8 *)((u8 *)((arg0 + 0x4C00)) + 0x118)) = 0x15;
    (*(s8 *)((u8 *)((arg0 + 0x4000)) + 0xD20)) = 1;
    (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x90))(data_00c406a0, 1, 5);
    uPlayer_setup(arg1, 0, 0x11, 0);
}
