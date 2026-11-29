#include "types.h"

f32 rGUI_zeroMemory(s32 arg0, s32 arg1);
void uPlayer_setup(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_005d3428(s32);
s32 func_005eccf0(s32);
s32 func_005f4c80(s32);
s32 func_006039d4(s32);
s32 func_00619a18(s32);
extern s32 data_00c406c0;
extern s32 data_00c43360;

void func_00603ba8(s32 arg0, u8 *arg1) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r4 = arg0 + 0x6000 + 0x3F8;
    if (arg1 != NULL) {
        temp_r5 = (*(s32 *)((u8 *)(arg1) + 0xD5C));
        if (temp_r5 != 0) {
            rGUI_zeroMemory(temp_r4, 0x380);
            (*(s8 *)((u8 *)((arg0 + 0x4C00)) + 0x118)) = 0xA;
            (*(s32 *)((u8 *)(temp_r4) + 0x348)) = 0;
            (*(s32 *)((u8 *)(temp_r4) + 0x264)) = temp_r5;
            (*(s8 *)((u8 *)(temp_r4) + 0x242)) = 0;
            (*(s8 *)((u8 *)(temp_r4) + 0x243)) = 0;
            (*(s8 *)((u8 *)(temp_r4) + 0x244)) = 0;
            uPlayer_setup(arg1, 0, 0, 0x200);
        }
    }
}

void func_00603c18(s32 arg0) {
    (*(s8 *)((u8 *)((data_00c43360 + 0x5800)) + 0x23C)) = 0;
    func_006039d4(arg0);
    func_00619a18(data_00c406c0);
    func_005eccf0(arg0);
    func_005d3428(arg0);
    func_005f4c80(arg0);
}
