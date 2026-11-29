/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0051d34c(u8 *, u16);
s32 func_0051f194(u8 *, s32, u16);
s32 func_00535c80(u8 *, u8 *, s32);
s32 func_00535f7c(u8 *, u8 *, s32);
s32 func_0057ab4c();
s32 cGUIInst_playSequence(s32, s32, s32);
s32 uIDCommonPauch_setFlag(u8 *, s32, s32);
s32 uIDCommonPauch_setPouchTexture(u8 *, u8 *, u8 *, s32);
extern void **data_00c406a0;

void uIDCommonPauch_setPouchItem(u8 *arg0, u16 *arg1) {
    s32 temp_r0;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 var_r1;
    u8 *temp_r0_10;
    u8 *temp_r0_11;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r0_7;
    u8 *temp_r0_8;
    u8 *temp_r0_9;
    u8 *temp_r1;
    u8 *temp_r1_2;
    u8 *temp_r1_3;
    u8 *temp_r4;
    u8 *var_r0;
    u8 *var_r0_2;
    u8 *var_r1_10;
    u8 *var_r1_11;
    u8 *var_r1_12;
    u8 *var_r1_2;
    u8 *var_r1_3;
    u8 *var_r1_4;
    u8 *var_r1_5;
    u8 *var_r1_6;
    u8 *var_r1_7;
    u8 *var_r1_8;
    u8 *var_r1_9;
    u8 *var_r2;
    u8 *var_r2_2;

    (*(s32 *)((u8 *)(arg0) + 0x480)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x480)) | 0x100);
    uIDCommonPauch_setFlag(arg0, 0x100, 1);
    temp_r4 = (*(void **)((u8 *)(arg0) + 0x374));
    func_00535f7c(arg0, temp_r4, 1);
    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x3D4));
    if (temp_r0 != 0) {
        cGUIInst_playSequence(temp_r0, 0x1E, 0);
    }
    if (arg1 != NULL) {
        if (*arg1 != 0) {
            func_0057ab4c();
            var_r0 = (*(void **)((u8 *)(temp_r4) + 0xF4));
            if (var_r0 != NULL) {
                var_r0 = (*(void **)((u8 *)(var_r0) + 0xC));
            }
            func_0051d34c(var_r0, *arg1);
            temp_r1 = (*(void **)((u8 *)(temp_r4) + 0xF4));
            temp_r3 = (*(s32 (**)(void **, s32, u16))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 4, *arg1);
            if (temp_r1 != NULL) {
                var_r2 = (*(void **)((u8 *)(temp_r1) + 0x28));
            } else {
                var_r2 = NULL;
            }
            uIDCommonPauch_setPouchTexture(arg0, temp_r4, var_r2, temp_r3);
            temp_r1_2 = (*(void **)((u8 *)(temp_r4) + 0xF4));
            temp_r3_2 = (*(s32 (**)(void **, s32, u16))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 5, *arg1);
            if (temp_r1_2 != NULL) {
                var_r2_2 = (*(void **)((u8 *)(temp_r1_2) + 0x2C));
            } else {
                var_r2_2 = NULL;
            }
            uIDCommonPauch_setPouchTexture(arg0, temp_r4, var_r2_2, temp_r3_2);
            temp_r1_3 = (*(void **)((u8 *)(temp_r4) + 0xF4));
            if (temp_r1_3 != NULL) {
                var_r0_2 = (*(void **)((u8 *)(temp_r1_3) + 0x1C));
                var_r1 = (*(s32 *)((u8 *)(temp_r1_3) + 0x20));
            } else {
                var_r0_2 = NULL;
                var_r1 = 0;
            }
            func_0051f194(var_r0_2, var_r1, *arg1);
            return;
        }
        temp_r0_2 = (*(void **)((u8 *)(temp_r4) + 0xF4));
        if (temp_r0_2 != NULL) {
            var_r1_2 = (*(void **)((u8 *)(temp_r0_2) + 0xC));
        } else {
            var_r1_2 = NULL;
        }
        func_00535c80(arg0, var_r1_2, 0);
        temp_r0_3 = (*(void **)((u8 *)(temp_r4) + 0xF4));
        if (temp_r0_3 != NULL) {
            var_r1_3 = (*(void **)((u8 *)(temp_r0_3) + 0x28));
        } else {
            var_r1_3 = NULL;
        }
        func_00535c80(arg0, var_r1_3, 0);
        temp_r0_4 = (*(void **)((u8 *)(temp_r4) + 0xF4));
        if (temp_r0_4 != NULL) {
            var_r1_4 = (*(void **)((u8 *)(temp_r0_4) + 0x2C));
        } else {
            var_r1_4 = NULL;
        }
        func_00535c80(arg0, var_r1_4, 0);
        temp_r0_5 = (*(void **)((u8 *)(temp_r4) + 0xF4));
        if (temp_r0_5 != NULL) {
            var_r1_5 = (*(void **)((u8 *)(temp_r0_5) + 0x4C));
        } else {
            var_r1_5 = NULL;
        }
        func_00535c80(arg0, var_r1_5, 0);
        temp_r0_6 = (*(void **)((u8 *)(temp_r4) + 0xF4));
        if (temp_r0_6 != NULL) {
            var_r1_6 = (*(void **)((u8 *)(temp_r0_6) + 0x1C));
        } else {
            var_r1_6 = NULL;
        }
        func_00535c80(arg0, var_r1_6, 0);
        if ((*(void **)((u8 *)(temp_r4) + 0xF4)) != NULL) {
            goto block_32;
        }
        goto block_33;
        /* Duplicate return node #34. Try simplifying control flow for better match */
        func_00535c80(arg0, var_r1_7, 0);
        return;
    }
    temp_r0_7 = (*(void **)((u8 *)(temp_r4) + 0xF4));
    if (temp_r0_7 != NULL) {
        var_r1_8 = (*(void **)((u8 *)(temp_r0_7) + 0xC));
    } else {
        var_r1_8 = NULL;
    }
    func_00535c80(arg0, var_r1_8, 0);
    temp_r0_8 = (*(void **)((u8 *)(temp_r4) + 0xF4));
    if (temp_r0_8 != NULL) {
        var_r1_9 = (*(void **)((u8 *)(temp_r0_8) + 0x28));
    } else {
        var_r1_9 = NULL;
    }
    func_00535c80(arg0, var_r1_9, 0);
    temp_r0_9 = (*(void **)((u8 *)(temp_r4) + 0xF4));
    if (temp_r0_9 != NULL) {
        var_r1_10 = (*(void **)((u8 *)(temp_r0_9) + 0x2C));
    } else {
        var_r1_10 = NULL;
    }
    func_00535c80(arg0, var_r1_10, 0);
    temp_r0_10 = (*(void **)((u8 *)(temp_r4) + 0xF4));
    if (temp_r0_10 != NULL) {
        var_r1_11 = (*(void **)((u8 *)(temp_r0_10) + 0x4C));
    } else {
        var_r1_11 = NULL;
    }
    func_00535c80(arg0, var_r1_11, 0);
    temp_r0_11 = (*(void **)((u8 *)(temp_r4) + 0xF4));
    if (temp_r0_11 != NULL) {
        var_r1_12 = (*(void **)((u8 *)(temp_r0_11) + 0x1C));
    } else {
        var_r1_12 = NULL;
    }
    func_00535c80(arg0, var_r1_12, 0);
    if ((*(void **)((u8 *)(temp_r4) + 0xF4)) != NULL) {
block_32:
        var_r1_7 = (*(void **)((u8 *)((*(void **)((u8 *)(temp_r4) + 0xF4))) + 0x20));
    } else {
block_33:
        var_r1_7 = NULL;
    }
    func_00535c80(arg0, var_r1_7, 0);
}
