/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0086e80c(u8 *, s32, s32);
s32 func_008b075c(u8 *, s32);
s32 uPlayer_isFlagSet_00a3a0c4(u8 *, s32);
s32 uPlayer_isValidJointNo(u8 *, s32);

void checkFeatureFlags(u8 *arg0, u8 *arg1, s8 arg2, s8 arg3) {
    s32 temp_r0_8;
    s32 var_r0;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r0_7;
    u8 *temp_r7;

    temp_r7 = (*(void **)((u8 *)(arg1) + 0xD5C));
    (*(s8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x30))) + 3)) = 0;
    func_0086e80c(arg0, 1, 0);
    (*(void **)((u8 *)((*(void **)((u8 *)(arg0) + 0x30))) + 0x10)) = arg1;
    (*(s8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x30))) + 9)) = 0;
    (*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x30))) + 8)) = (u8) (*(u8 *)((u8 *)(temp_r7) + 0x56));
    (*(s8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x30))) + 2)) = arg2;
    (*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x30))) + 6)) = 0U;
    (*(s8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x30))) + 7)) = arg3;
    (*(s32 *)((u8 *)(arg0) + 0x434)) = 0;
    if (func_008b075c(arg1, 0x3F) != 0) {
        temp_r0 = (*(void **)((u8 *)(arg0) + 0x30));
        (*(u8 *)((u8 *)(temp_r0) + 6)) = (u8) ((*(u8 *)((u8 *)(temp_r0) + 6)) | 1);
    }
    if (func_008b075c(arg1, 0x40) != 0) {
        temp_r0_2 = (*(void **)((u8 *)(arg0) + 0x30));
        (*(u8 *)((u8 *)(temp_r0_2) + 6)) = (u8) ((*(u8 *)((u8 *)(temp_r0_2) + 6)) | 0x40);
    }
    if (func_008b075c(arg1, 0x41) != 0) {
        temp_r0_3 = (*(void **)((u8 *)(arg0) + 0x30));
        (*(u8 *)((u8 *)(temp_r0_3) + 6)) = (u8) ((*(u8 *)((u8 *)(temp_r0_3) + 6)) | 2);
    }
    if (uPlayer_isValidJointNo(arg1, 6) != 0) {
        temp_r0_4 = (*(void **)((u8 *)(arg0) + 0x30));
        (*(u8 *)((u8 *)(temp_r0_4) + 6)) = (u8) ((*(u8 *)((u8 *)(temp_r0_4) + 6)) | 4);
    }
    if ((func_008b075c(arg1, 0xCE) != 0) || (func_008b075c(arg1, 0xF8) != 0)) {
        temp_r0_5 = (*(void **)((u8 *)(arg0) + 0x30));
        (*(u8 *)((u8 *)(temp_r0_5) + 6)) = (u8) ((*(u8 *)((u8 *)(temp_r0_5) + 6)) | 8);
    }
    if (uPlayer_isValidJointNo(arg1, 0x2D) != 0) {
        temp_r0_6 = (*(void **)((u8 *)(arg0) + 0x30));
        (*(u8 *)((u8 *)(temp_r0_6) + 6)) = (u8) ((*(u8 *)((u8 *)(temp_r0_6) + 6)) | 0x10);
    }
    if (uPlayer_isValidJointNo(arg1, 0x15) != 0) {
        temp_r0_7 = (*(void **)((u8 *)(arg0) + 0x30));
        (*(u8 *)((u8 *)(temp_r0_7) + 6)) = (u8) ((*(u8 *)((u8 *)(temp_r0_7) + 6)) | 0x20);
    }
    if (uPlayer_isFlagSet_00a3a0c4(arg1, 0x200000) != 0) {
        temp_r0_8 = (*(s32 *)((u8 *)(arg0) + 0x434));
        if (uPlayer_isFlagSet_00a3a0c4(arg1, 0x08000000) == 0) {
            var_r0 = temp_r0_8 | 1;
        } else {
            var_r0 = temp_r0_8 | 2;
        }
        (*(s32 *)((u8 *)((arg0 + 0x400)) + 0x34)) = var_r0;
    }
}
