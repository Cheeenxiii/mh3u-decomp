/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 uID_dtor_005375f0(u8 *);
extern u8 *data_00c406a0;
extern s32 uIDLobbyChachaRoot_vftable;

void uIDLobbyChachaRoot_dtor_0041a9cc(u8 *arg0) {
    s32 temp_r0_11;
    s32 temp_r1;
    s32 temp_r1_10;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r1_5;
    s32 temp_r1_6;
    s32 temp_r1_7;
    s32 temp_r1_8;
    s32 temp_r1_9;
    u32 var_r5;
    u32 var_r5_2;
    u8 *temp_r0;
    u8 *temp_r0_10;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r0_7;
    u8 *temp_r0_8;
    u8 *temp_r0_9;
    u8 *temp_r1_11;
    u8 *temp_r6;
    u8 *temp_r6_2;

    var_r5 = 0;
    (*(s32 **)((u8 *)(arg0) + 0)) = &uIDLobbyChachaRoot_vftable;
    do {
        temp_r6 = arg0 + (var_r5 * 4);
        temp_r0 = (*(void **)((u8 *)(temp_r6) + 0x228));
        if (temp_r0 != NULL) {
            temp_r1 = (*(s32 *)((u8 *)(temp_r0) + 4)) & 7;
            if ((temp_r1 != 2) && (temp_r1 != 1)) {
                (*(void **)((u8 *)(temp_r6) + 0x228)) = NULL;
            } else if ((temp_r1 != 2) && (temp_r1 != 1)) {

            } else {
                (*(s32 (**)())((u8 *)((*(void **)((u8 *)(temp_r0) + 0))) + 0x40))();
                (*(void **)((u8 *)(temp_r6) + 0x228)) = NULL;
            }
        }
        var_r5 += 1;
    } while (var_r5 < 6U);
    var_r5_2 = 0;
    do {
        temp_r6_2 = arg0 + (var_r5_2 * 4);
        temp_r0_2 = (*(void **)((u8 *)(temp_r6_2) + 0x208));
        if (temp_r0_2 != NULL) {
            temp_r1_2 = (*(s32 *)((u8 *)(temp_r0_2) + 4)) & 7;
            if ((temp_r1_2 != 2) && (temp_r1_2 != 1)) {
                (*(void **)((u8 *)(temp_r6_2) + 0x208)) = NULL;
            } else if ((temp_r1_2 != 2) && (temp_r1_2 != 1)) {

            } else {
                (*(s32 (**)())((u8 *)((*(void **)((u8 *)(temp_r0_2) + 0))) + 0x40))();
                (*(void **)((u8 *)(temp_r6_2) + 0x208)) = NULL;
            }
        }
        var_r5_2 += 1;
    } while (var_r5_2 < 8U);
    temp_r0_3 = (*(void **)((u8 *)(arg0) + 0x1E8));
    if (temp_r0_3 != NULL) {
        temp_r1_3 = (*(s32 *)((u8 *)(temp_r0_3) + 4)) & 7;
        if ((temp_r1_3 != 2) && (temp_r1_3 != 1)) {
            (*(void **)((u8 *)(arg0) + 0x1E8)) = NULL;
        } else if ((temp_r1_3 != 2) && (temp_r1_3 != 1)) {

        } else {
            (*(s32 (**)())((u8 *)((*(void **)((u8 *)(temp_r0_3) + 0))) + 0x40))();
            (*(void **)((u8 *)(arg0) + 0x1E8)) = NULL;
        }
    }
    temp_r0_4 = (*(void **)((u8 *)(arg0) + 0x1EC));
    if (temp_r0_4 != NULL) {
        temp_r1_4 = (*(s32 *)((u8 *)(temp_r0_4) + 4)) & 7;
        if ((temp_r1_4 != 2) && (temp_r1_4 != 1)) {
            (*(void **)((u8 *)(arg0) + 0x1EC)) = NULL;
        } else if ((temp_r1_4 != 2) && (temp_r1_4 != 1)) {

        } else {
            (*(s32 (**)())((u8 *)((*(void **)((u8 *)(temp_r0_4) + 0))) + 0x40))();
            (*(void **)((u8 *)(arg0) + 0x1EC)) = NULL;
        }
    }
    temp_r0_5 = (*(void **)((u8 *)(arg0) + 0x1F0));
    if (temp_r0_5 != NULL) {
        temp_r1_5 = (*(s32 *)((u8 *)(temp_r0_5) + 4)) & 7;
        if ((temp_r1_5 != 2) && (temp_r1_5 != 1)) {
            (*(void **)((u8 *)(arg0) + 0x1F0)) = NULL;
        } else if ((temp_r1_5 != 2) && (temp_r1_5 != 1)) {

        } else {
            (*(s32 (**)())((u8 *)((*(void **)((u8 *)(temp_r0_5) + 0))) + 0x40))();
            (*(void **)((u8 *)(arg0) + 0x1F0)) = NULL;
        }
    }
    temp_r0_6 = (*(void **)((u8 *)(arg0) + 0x1F4));
    if (temp_r0_6 != NULL) {
        temp_r1_6 = (*(s32 *)((u8 *)(temp_r0_6) + 4)) & 7;
        if ((temp_r1_6 != 2) && (temp_r1_6 != 1)) {
            (*(void **)((u8 *)(arg0) + 0x1F4)) = NULL;
        } else if ((temp_r1_6 != 2) && (temp_r1_6 != 1)) {

        } else {
            (*(s32 (**)())((u8 *)((*(void **)((u8 *)(temp_r0_6) + 0))) + 0x40))();
            (*(void **)((u8 *)(arg0) + 0x1F4)) = NULL;
        }
    }
    temp_r0_7 = (*(void **)((u8 *)(arg0) + 0x1F8));
    if (temp_r0_7 != NULL) {
        temp_r1_7 = (*(s32 *)((u8 *)(temp_r0_7) + 4)) & 7;
        if ((temp_r1_7 != 2) && (temp_r1_7 != 1)) {
            (*(void **)((u8 *)(arg0) + 0x1F8)) = NULL;
        } else if ((temp_r1_7 != 2) && (temp_r1_7 != 1)) {

        } else {
            (*(s32 (**)())((u8 *)((*(void **)((u8 *)(temp_r0_7) + 0))) + 0x40))();
            (*(void **)((u8 *)(arg0) + 0x1F8)) = NULL;
        }
    }
    temp_r0_8 = (*(void **)((u8 *)(arg0) + 0x1FC));
    if (temp_r0_8 != NULL) {
        temp_r1_8 = (*(s32 *)((u8 *)(temp_r0_8) + 4)) & 7;
        if ((temp_r1_8 != 2) && (temp_r1_8 != 1)) {
            (*(void **)((u8 *)(arg0) + 0x1FC)) = NULL;
        } else if ((temp_r1_8 != 2) && (temp_r1_8 != 1)) {

        } else {
            (*(s32 (**)())((u8 *)((*(void **)((u8 *)(temp_r0_8) + 0))) + 0x40))();
            (*(void **)((u8 *)(arg0) + 0x1FC)) = NULL;
        }
    }
    temp_r0_9 = (*(void **)((u8 *)(arg0) + 0x200));
    if (temp_r0_9 != NULL) {
        temp_r1_9 = (*(s32 *)((u8 *)(temp_r0_9) + 4)) & 7;
        if ((temp_r1_9 != 2) && (temp_r1_9 != 1)) {
            (*(void **)((u8 *)(arg0) + 0x200)) = NULL;
        } else if ((temp_r1_9 != 2) && (temp_r1_9 != 1)) {

        } else {
            (*(s32 (**)())((u8 *)((*(void **)((u8 *)(temp_r0_9) + 0))) + 0x40))();
            (*(void **)((u8 *)(arg0) + 0x200)) = NULL;
        }
    }
    temp_r0_10 = (*(void **)((u8 *)(arg0) + 0x204));
    if (temp_r0_10 != NULL) {
        temp_r1_10 = (*(s32 *)((u8 *)(temp_r0_10) + 4)) & 7;
        if ((temp_r1_10 != 2) && (temp_r1_10 != 1)) {
            (*(void **)((u8 *)(arg0) + 0x204)) = NULL;
        } else if ((temp_r1_10 != 2) && (temp_r1_10 != 1)) {

        } else {
            (*(s32 (**)())((u8 *)((*(void **)((u8 *)(temp_r0_10) + 0))) + 0x40))();
            (*(void **)((u8 *)(arg0) + 0x204)) = NULL;
        }
    }
    if (!((*(s32 *)((u8 *)(data_00c406a0) + 0x314)) & 0x60)) {
        temp_r1_11 = (*(void **)((u8 *)(arg0) + 0x240));
        if (temp_r1_11 != NULL) {
            temp_r0_11 = (*(s32 *)((u8 *)(temp_r1_11) + 4)) & 7;
            if ((temp_r0_11 != 2) && (temp_r0_11 != 1)) {
                (*(void **)((u8 *)(arg0) + 0x240)) = NULL;
            } else if ((temp_r0_11 != 2) && (temp_r0_11 != 1)) {

            } else {
                (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(temp_r1_11) + 0))) + 0x40))(temp_r1_11);
                (*(void **)((u8 *)(arg0) + 0x240)) = NULL;
            }
        }
    }
    uID_dtor_005375f0(arg0);
}
