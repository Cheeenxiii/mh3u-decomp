#include "types.h"

f32 rGUI_zeroMemory(s32 arg0, s32 arg1);
void func_00629ed0(s32 arg0) {
    u8 *temp_r4;

    temp_r4 = (u8 *) (arg0 + 0xB800 + 0xA8);
    (*(s8 *)((u8 *)(temp_r4) + 0x102)) = 0xFF;
    rGUI_zeroMemory((s32) temp_r4, 0x100);
    (*(s8 *)((u8 *)(temp_r4) + 0x103)) = 0;
    (*(s8 *)((u8 *)(temp_r4) + 0x104)) = 0;
    (*(s8 *)((u8 *)(temp_r4) + 0x105)) = 0;
    (*(s8 *)((u8 *)(temp_r4) + 0x100)) = 0;
    (*(s8 *)((u8 *)(temp_r4) + 0x108)) = 0;
    (*(s8 *)((u8 *)(temp_r4) + 0x109)) = 0;
    (*(s8 *)((u8 *)(temp_r4) + 0x10A)) = 0;
    (*(s32 *)((u8 *)(temp_r4) + 0x10C)) = 0;
    (*(s32 *)((u8 *)(temp_r4) + 0x110)) = 0;
    (*(s32 *)((u8 *)(temp_r4) + 0x114)) = 0;
    (*(s8 *)((u8 *)(temp_r4) + 0x118)) = 0;
}
