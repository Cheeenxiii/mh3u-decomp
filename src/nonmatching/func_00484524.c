/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

/* Warning: missing "bx $lr" in last block of func_00484524 (._m2c_cc_44). */

s32 func_003f66c0(s32);
s32 func_0041c53c(s32);
s32 func_004553f4(s32);
s32 func_00468a28(s32);
s32 func_00564810(s32, s32);

s32 func_00484524(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r0_7;

    temp_r0_2 = (*(s32 *)((u8 *)(arg0) + 0x170E4));
    if (temp_r0_2 != 0) {
        func_00564810(temp_r0_2, 1);
        func_0041c53c((*(s32 *)((u8 *)(arg0) + 0x170E4)));
    }
    temp_r0_3 = (*(s32 *)((u8 *)(arg0) + 0x170E8));
    if (temp_r0_3 != 0) {
        func_00564810(temp_r0_3, 1);
        func_004553f4((*(s32 *)((u8 *)(arg0) + 0x170E8)));
    }
    temp_r0_4 = (*(s32 *)((u8 *)(arg0) + 0x170EC));
    if (temp_r0_4 != 0) {
        func_00564810(temp_r0_4, 1);
        func_003f66c0((*(s32 *)((u8 *)(arg0) + 0x170EC)));
    }
    temp_r0_5 = (*(s32 *)((u8 *)(arg0) + 0x170F0));
    if (temp_r0_5 != 0) {
        func_00564810(temp_r0_5, 1);
        func_00468a28((*(s32 *)((u8 *)(arg0) + 0x170F0)));
    }
    temp_r0_6 = (*(s32 *)((u8 *)(arg0) + 0x170BC));
    if (temp_r0_6 != 0) {
        func_00564810(temp_r0_6, 1);
    }
    temp_r0_7 = (*(s32 *)((u8 *)(arg0) + 0x170D8));
    if (temp_r0_7 != 0) {
        func_00564810(temp_r0_7, 1);
    }
    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x170C0));
    if (temp_r0 == 0) {
        return temp_r0;
    }
    func_00564810(temp_r0, 1);
    return (*(s32 *)((u8 *)(arg0) + 0x170C0));
}
