#include "types.h"

f32 rGUI_zeroMemory(s32 arg0, s32 arg1);
void func_005e4dd0(s32 arg0, s32 arg1, s32 arg2, s8 arg3, s32 arg4) {
    rGUI_zeroMemory(arg2, 0xA0);
    (*(s32 *)((u8 *)(arg2) + 0x3C)) = arg1;
    (*(s8 *)((u8 *)(arg2) + 0)) = arg3;
    (*(s8 *)((u8 *)(arg2) + 0x14)) = 0;
    (*(s8 *)((u8 *)(arg2) + 3)) = (s8) arg4;
    (*(s32 *)((u8 *)(arg2) + 0x34)) = 0;
}
