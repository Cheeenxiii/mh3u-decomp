#include "types.h"

s32 uBaseModel_vf22(u8 *, s32);

void uPopSub_vf22(u8 *arg0, s32 arg1) {
    s32 temp_r1;
    s32 var_r4;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r5;

    if ((*(u8 *)((u8 *)(arg0) + 0x1ED)) == 0x81) {
        var_r4 = 0;
        do {
            temp_r5 = arg0 + (var_r4 * 4);
            temp_r0 = (*(void **)((u8 *)(temp_r5) + 0x2B0));
            if (temp_r0 != NULL) {
                temp_r1 = (*(s32 *)((u8 *)(temp_r0) + 4)) & 7;
                if ((temp_r1 != 2) && (temp_r1 != 1)) {
                    (*(void **)((u8 *)(temp_r5) + 0x2B0)) = NULL;
                } else {
                    (*(s32 (**)(u8 *, s32))((u8 *)((*(void **)((u8 *)(temp_r0) + 0))) + 0x58))(temp_r0, arg1);
                    temp_r0_2 = (*(void **)((u8 *)(temp_r5) + 0x2B0));
                    (*(s32 *)((u8 *)(temp_r0_2) + 0x108)) = 0;
                    (*(s32 *)((u8 *)(temp_r0_2) + 0x10C)) = 0;
                    (*(s32 *)((u8 *)(temp_r0_2) + 0x110)) = 0;
                    (*(s32 *)((u8 *)(temp_r0_2) + 0x114)) = 0;
                    (*(s32 *)((u8 *)(temp_r0_2) + 0x118)) = 0;
                    (*(s32 *)((u8 *)(temp_r0_2) + 0x11C)) = 0;
                    (*(s32 *)((u8 *)(temp_r0_2) + 0x120)) = 0;
                    (*(s32 *)((u8 *)(temp_r0_2) + 0x124)) = 0;
                    (*(s32 *)((u8 *)(temp_r0_2) + 0x128)) = 0;
                    (*(s32 *)((u8 *)(temp_r0_2) + 0x12C)) = 0;
                    (*(s32 *)((u8 *)(temp_r0_2) + 0x130)) = 0;
                    (*(s32 *)((u8 *)(temp_r0_2) + 0x134)) = 0;
                    (*(s32 *)((u8 *)(temp_r0_2) + 0x138)) = 0;
                    (*(s32 *)((u8 *)(temp_r0_2) + 0x13C)) = 0;
                    (*(s32 *)((u8 *)(temp_r0_2) + 0x140)) = 0;
                    (*(s32 *)((u8 *)(temp_r0_2) + 0x144)) = 0;
                }
            }
            var_r4 += 1;
        } while (var_r4 < 3);
    }
    uBaseModel_vf22(arg0, arg1);
}
