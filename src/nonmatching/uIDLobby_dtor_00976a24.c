/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 uID_dtor_005375f0(u8 *);
extern s32 data_00b68fd4;
extern s32 data_00b715d4;

void uIDLobby_dtor_00976a24(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r1_2;
    s32 temp_r1_5;
    s32 temp_r1_6;
    s32 temp_r1_7;
    s32 var_r5;
    s32 var_r5_2;
    u8 *temp_r0_2;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r0_7;
    u8 *temp_r1;
    u8 *temp_r1_3;
    u8 *temp_r1_4;
    u8 *temp_r6;
    u8 *temp_r6_2;

    temp_r1 = (*(void **)((u8 *)(arg0) + 0x20C));
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b68fd4;
    if (temp_r1 != NULL) {
        temp_r0 = (*(s32 *)((u8 *)(temp_r1) + 4)) & 7;
        if ((temp_r0 != 2) && (temp_r0 != 1)) {
            (*(void **)((u8 *)(arg0) + 0x20C)) = NULL;
        } else if ((temp_r0 != 2) && (temp_r0 != 1)) {

        } else {
            (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(temp_r1) + 0))) + 0x40))(temp_r1);
            (*(void **)((u8 *)(arg0) + 0x20C)) = NULL;
        }
    }
    temp_r0_2 = (*(void **)((u8 *)(arg0) + 0x23C));
    if (temp_r0_2 != NULL) {
        temp_r1_2 = (*(s32 *)((u8 *)(temp_r0_2) + 4)) & 7;
        if ((temp_r1_2 != 2) && (temp_r1_2 != 1)) {
            (*(void **)((u8 *)(arg0) + 0x23C)) = NULL;
        } else if ((temp_r1_2 != 2) && (temp_r1_2 != 1)) {

        } else {
            (*(s32 (**)())((u8 *)((*(void **)((u8 *)(temp_r0_2) + 0))) + 0x40))();
            (*(void **)((u8 *)(arg0) + 0x23C)) = NULL;
        }
    }
    temp_r1_3 = (*(void **)((u8 *)(arg0) + 0x214));
    if (temp_r1_3 != NULL) {
        temp_r0_3 = (*(s32 *)((u8 *)(temp_r1_3) + 4)) & 7;
        if ((temp_r0_3 != 2) && (temp_r0_3 != 1)) {
            (*(void **)((u8 *)(arg0) + 0x214)) = NULL;
        } else if ((temp_r0_3 != 2) && (temp_r0_3 != 1)) {

        } else {
            (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(temp_r1_3) + 0))) + 0x40))(temp_r1_3);
            (*(void **)((u8 *)(arg0) + 0x214)) = NULL;
        }
    }
    temp_r1_4 = (*(void **)((u8 *)(arg0) + 0x238));
    if (temp_r1_4 != NULL) {
        temp_r0_4 = (*(s32 *)((u8 *)(temp_r1_4) + 4)) & 7;
        if ((temp_r0_4 != 2) && (temp_r0_4 != 1)) {
            (*(void **)((u8 *)(arg0) + 0x238)) = NULL;
        } else if ((temp_r0_4 != 2) && (temp_r0_4 != 1)) {

        } else {
            (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(temp_r1_4) + 0))) + 0x40))(temp_r1_4);
            (*(void **)((u8 *)(arg0) + 0x238)) = NULL;
        }
    }
    temp_r0_5 = (*(void **)((u8 *)(arg0) + 0x240));
    if (temp_r0_5 != NULL) {
        temp_r1_5 = (*(s32 *)((u8 *)(temp_r0_5) + 4)) & 7;
        if ((temp_r1_5 != 2) && (temp_r1_5 != 1)) {
            (*(void **)((u8 *)(arg0) + 0x240)) = NULL;
        } else if ((temp_r1_5 != 2) && (temp_r1_5 != 1)) {

        } else {
            (*(s32 (**)())((u8 *)((*(void **)((u8 *)(temp_r0_5) + 0))) + 0x40))();
            (*(void **)((u8 *)(arg0) + 0x240)) = NULL;
        }
    }
    var_r5 = 0;
    do {
        temp_r6 = arg0 + (var_r5 * 4);
        temp_r0_6 = (*(void **)((u8 *)(temp_r6) + 0x1F0));
        if (temp_r0_6 != NULL) {
            temp_r1_6 = (*(s32 *)((u8 *)(temp_r0_6) + 4)) & 7;
            if ((temp_r1_6 != 2) && (temp_r1_6 != 1)) {
                (*(void **)((u8 *)(temp_r6) + 0x1F0)) = NULL;
            } else if ((temp_r1_6 != 2) && (temp_r1_6 != 1)) {

            } else {
                (*(s32 (**)())((u8 *)((*(void **)((u8 *)(temp_r0_6) + 0))) + 0x40))();
                (*(void **)((u8 *)(temp_r6) + 0x1F0)) = NULL;
            }
        }
        var_r5 += 1;
    } while (var_r5 < 7);
    var_r5_2 = 0;
    do {
        temp_r6_2 = arg0 + (var_r5_2 * 4);
        temp_r0_7 = (*(void **)((u8 *)(temp_r6_2) + 0x218));
        if (temp_r0_7 != NULL) {
            temp_r1_7 = (*(s32 *)((u8 *)(temp_r0_7) + 4)) & 7;
            if ((temp_r1_7 != 2) && (temp_r1_7 != 1)) {
                (*(void **)((u8 *)(temp_r6_2) + 0x218)) = NULL;
            } else if ((temp_r1_7 != 2) && (temp_r1_7 != 1)) {

            } else {
                (*(s32 (**)())((u8 *)((*(void **)((u8 *)(temp_r0_7) + 0))) + 0x40))();
                (*(void **)((u8 *)(temp_r6_2) + 0x218)) = NULL;
            }
        }
        var_r5_2 += 1;
    } while (var_r5_2 < 8);
    (*(s32 **)((u8 *)(arg0) + 0x260)) = &data_00b715d4;
    uID_dtor_005375f0(arg0);
}
