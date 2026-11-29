/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 uID_dtor_005375f0(u8 *);
extern s32 data_00b60348;

void uIDLobbyVsCounterRoot_dtor_00468754(u8 *arg0) {
    s32 temp_r0_6;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r1_5;
    s32 temp_r1_7;
    s32 temp_r1_8;
    s32 var_r5;
    s32 var_r5_2;
    s32 var_r5_3;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_7;
    u8 *temp_r0_8;
    u8 *temp_r1_6;
    u8 *temp_r6;
    u8 *temp_r6_2;
    u8 *temp_r6_3;

    var_r5 = 0;
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b60348;
    do {
        temp_r6 = arg0 + (var_r5 * 4);
        temp_r0 = (*(void **)((u8 *)(temp_r6) + 0x1F8));
        if (temp_r0 != NULL) {
            temp_r1 = (*(s32 *)((u8 *)(temp_r0) + 4)) & 7;
            if ((temp_r1 != 2) && (temp_r1 != 1)) {
                (*(void **)((u8 *)(temp_r6) + 0x1F8)) = NULL;
            } else if ((temp_r1 != 2) && (temp_r1 != 1)) {

            } else {
                (*(s32 (**)())((u8 *)((*(void **)((u8 *)(temp_r0) + 0))) + 0x40))();
                (*(void **)((u8 *)(temp_r6) + 0x1F8)) = NULL;
            }
        }
        var_r5 += 1;
    } while (var_r5 < 3);
    var_r5_2 = 0;
    do {
        temp_r6_2 = arg0 + (var_r5_2 * 4);
        temp_r0_2 = (*(void **)((u8 *)(temp_r6_2) + 0x204));
        if (temp_r0_2 != NULL) {
            temp_r1_2 = (*(s32 *)((u8 *)(temp_r0_2) + 4)) & 7;
            if ((temp_r1_2 != 2) && (temp_r1_2 != 1)) {
                (*(void **)((u8 *)(temp_r6_2) + 0x204)) = NULL;
            } else if ((temp_r1_2 != 2) && (temp_r1_2 != 1)) {

            } else {
                (*(s32 (**)())((u8 *)((*(void **)((u8 *)(temp_r0_2) + 0))) + 0x40))();
                (*(void **)((u8 *)(temp_r6_2) + 0x204)) = NULL;
            }
        }
        var_r5_2 += 1;
    } while (var_r5_2 < 8);
    var_r5_3 = 0;
    do {
        temp_r6_3 = arg0 + (var_r5_3 * 4);
        temp_r0_3 = (*(void **)((u8 *)(temp_r6_3) + 0x224));
        if (temp_r0_3 != NULL) {
            temp_r1_3 = (*(s32 *)((u8 *)(temp_r0_3) + 4)) & 7;
            if ((temp_r1_3 != 2) && (temp_r1_3 != 1)) {
                (*(void **)((u8 *)(temp_r6_3) + 0x224)) = NULL;
            } else if ((temp_r1_3 != 2) && (temp_r1_3 != 1)) {

            } else {
                (*(s32 (**)())((u8 *)((*(void **)((u8 *)(temp_r0_3) + 0))) + 0x40))();
                (*(void **)((u8 *)(temp_r6_3) + 0x224)) = NULL;
            }
        }
        var_r5_3 += 1;
    } while (var_r5_3 < 2);
    temp_r0_4 = (*(void **)((u8 *)(arg0) + 0x230));
    if (temp_r0_4 != NULL) {
        temp_r1_4 = (*(s32 *)((u8 *)(temp_r0_4) + 4)) & 7;
        if ((temp_r1_4 != 2) && (temp_r1_4 != 1)) {
            (*(void **)((u8 *)(arg0) + 0x230)) = NULL;
        } else if ((temp_r1_4 != 2) && (temp_r1_4 != 1)) {

        } else {
            (*(s32 (**)())((u8 *)((*(void **)((u8 *)(temp_r0_4) + 0))) + 0x40))();
            (*(void **)((u8 *)(arg0) + 0x230)) = NULL;
        }
    }
    temp_r0_5 = (*(void **)((u8 *)(arg0) + 0x234));
    if (temp_r0_5 != NULL) {
        temp_r1_5 = (*(s32 *)((u8 *)(temp_r0_5) + 4)) & 7;
        if ((temp_r1_5 != 2) && (temp_r1_5 != 1)) {
            (*(void **)((u8 *)(arg0) + 0x234)) = NULL;
        } else if ((temp_r1_5 != 2) && (temp_r1_5 != 1)) {

        } else {
            (*(s32 (**)())((u8 *)((*(void **)((u8 *)(temp_r0_5) + 0))) + 0x40))();
            (*(void **)((u8 *)(arg0) + 0x234)) = NULL;
        }
    }
    temp_r1_6 = (*(void **)((u8 *)(arg0) + 0x22C));
    if (temp_r1_6 != NULL) {
        temp_r0_6 = (*(s32 *)((u8 *)(temp_r1_6) + 4)) & 7;
        if ((temp_r0_6 != 2) && (temp_r0_6 != 1)) {
            (*(void **)((u8 *)(arg0) + 0x22C)) = NULL;
        } else if ((temp_r0_6 != 2) && (temp_r0_6 != 1)) {

        } else {
            (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(temp_r1_6) + 0))) + 0x40))(temp_r1_6);
            (*(void **)((u8 *)(arg0) + 0x22C)) = NULL;
        }
    }
    temp_r0_7 = (*(void **)((u8 *)(arg0) + 0x238));
    if (temp_r0_7 != NULL) {
        temp_r1_7 = (*(s32 *)((u8 *)(temp_r0_7) + 4)) & 7;
        if ((temp_r1_7 != 2) && (temp_r1_7 != 1)) {
            (*(void **)((u8 *)(arg0) + 0x238)) = NULL;
        } else if ((temp_r1_7 != 2) && (temp_r1_7 != 1)) {

        } else {
            (*(s32 (**)())((u8 *)((*(void **)((u8 *)(temp_r0_7) + 0))) + 0x40))();
            (*(void **)((u8 *)(arg0) + 0x238)) = NULL;
        }
    }
    temp_r0_8 = (*(void **)((u8 *)(arg0) + 0x1E8));
    if (temp_r0_8 != NULL) {
        temp_r1_8 = (*(s32 *)((u8 *)(temp_r0_8) + 4)) & 7;
        if ((temp_r1_8 != 2) && (temp_r1_8 != 1)) {
            (*(void **)((u8 *)(arg0) + 0x1E8)) = NULL;
        } else if ((temp_r1_8 != 2) && (temp_r1_8 != 1)) {

        } else {
            (*(s32 (**)())((u8 *)((*(void **)((u8 *)(temp_r0_8) + 0))) + 0x40))();
            (*(void **)((u8 *)(arg0) + 0x1E8)) = NULL;
        }
    }
    uID_dtor_005375f0(arg0);
}
