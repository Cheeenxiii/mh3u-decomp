#include "types.h"

void func_005053dc(u8 *arg0);
s32 func_00621ff8(s32 arg0, s32 arg1);
f32 rGUI_zeroMemory(s32 arg0, s32 arg1);
void uMovie_Player_AsyncReader_update_0062135c(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_0062276c(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;
    u32 var_r0;
    u8 *temp_r0_2;
    u8 *temp_r1;
    u8 *temp_r2;

    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x28C));
    if (temp_r0 != 0) {
        uMovie_Player_AsyncReader_update_0062135c(temp_r0, arg1, arg2, arg3);
    }
    temp_r0_2 = (*(u8 **)((u8 *)(arg0) + 0x290));
    if (temp_r0_2 != NULL) {
        func_005053dc(temp_r0_2);
    }
    (*(s32 *)((u8 *)(arg0) + 0x3FC)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x41C)) = 0;
    func_00621ff8((s32) arg0, 0);
    (*(s32 *)((u8 *)(arg0) + 0x3F4)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x39C)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x3A0)) = 0;
    rGUI_zeroMemory((s32) (arg0 + 0x3B4), 0x40);
    var_r0 = 0;
    do {
        temp_r1 = arg0 + (var_r0 * 4);
        temp_r2 = arg0 + (var_r0 * 0x10) + 0x3B4;
        var_r0 += 1;
        (*(void **)((u8 *)(temp_r1) + 0x3A4)) = temp_r2;
    } while (var_r0 < 4U);
    (*(s32 *)((u8 *)(arg0) + 0x404)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x408)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x40C)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x410)) = 0;
}
