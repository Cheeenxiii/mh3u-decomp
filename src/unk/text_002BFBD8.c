#include "types.h"

s32 func_004843e4(s32, s32);
s32 func_00564810(s32, s32);
s32 func_004846c4(s32);

void func_002bfbd8(u8 *arg0) {
    s32 temp_r0;

    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x170C0));
    if (temp_r0 == 0) {
        return;
    }
    func_00564810(temp_r0, 1);
    func_004843e4((*(s32 *)((u8 *)(arg0) + 0x170C0)), 0);
}

void func_002bfc04(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x170C4));
    if (temp_r0 != 0) {
        func_00564810(temp_r0, 0);
    }
    temp_r0_2 = (*(s32 *)((u8 *)(arg0) + 0x170C0));
    if (temp_r0_2 == 0) {
        return;
    }
    func_00564810(temp_r0_2, 1);
    func_004846c4((*(s32 *)((u8 *)(arg0) + 0x170C0)));
}
