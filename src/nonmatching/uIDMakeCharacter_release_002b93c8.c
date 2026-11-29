/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_002ad17c(s32, s32);
s32 func_003d09bc(s32, u8 *, s8);
s32 func_0047ff54();
s32 func_004846c4();
s32 func_00564810(s32, s32);

void uIDMakeCharacter_release_002b93c8(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 var_r4;
    u8 *temp_r0_2;

    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x17124));
    if (temp_r0 != 0) {
        func_00564810(temp_r0, 1);
        func_002ad17c((*(s32 *)((u8 *)(arg0) + 0x17124)), 0);
    }
    var_r4 = 0;
    do {
        temp_r0_2 = arg0 + (var_r4 * 4);
        temp_r0_3 = (*(s32 *)((u8 *)(temp_r0_2) + 0x17114));
        if (temp_r0_3 != 0) {
            func_00564810(temp_r0_3, 1);
            func_003d09bc((*(s32 *)((u8 *)(temp_r0_2) + 0x17114)), arg0 + (var_r4 * 0x7A00) + 0x2A4, (*(s8 *)((u8 *)((arg0 + var_r4)) + 0x2A0)));
        }
        var_r4 += 1;
    } while (var_r4 < 3);
    if ((*(s32 *)((u8 *)(arg0) + 0x170C4)) != 0) {
        func_0047ff54();
        func_00564810((*(s32 *)((u8 *)(arg0) + 0x170C4)), 1);
    }
    if ((*(s32 *)((u8 *)(arg0) + 0x170C0)) != 0) {
        func_004846c4();
        func_00564810((*(s32 *)((u8 *)(arg0) + 0x170C0)), 1);
    }
    temp_r0_4 = (*(s32 *)((u8 *)(arg0) + 0x170BC));
    if (temp_r0_4 != 0) {
        func_00564810(temp_r0_4, 1);
    }
    temp_r0_5 = (*(s32 *)((u8 *)(arg0) + 0x170D8));
    if (temp_r0_5 != 0) {
        func_00564810(temp_r0_5, 1);
    }
}
