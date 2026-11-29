#include "types.h"

void func_0044f098(u8 *self) {
    s32 temp_r1_10;
    s32 temp_r1_12;
    s32 temp_r1_14;
    s32 temp_r1_2;
    s32 temp_r1_4;
    s32 temp_r1_6;
    s32 temp_r1_8;
    s32 temp_r2_2;
    s32 temp_r2_4;
    s32 var_r1;
    s32 var_r1_2;
    u8 *temp_r1;
    u8 *temp_r1_11;
    u8 *temp_r1_13;
    u8 *temp_r1_3;
    u8 *temp_r1_5;
    u8 *temp_r1_7;
    u8 *temp_r1_9;
    u8 *temp_r2;
    u8 *temp_r2_3;
    u8 *temp_r3;
    u8 *temp_r3_2;

    temp_r1 = (*(void **)((u8 *)(self) + 0x1E8));
    if (temp_r1 != NULL) goto vg1; vg1b:;
    temp_r1_3 = (*(void **)((u8 *)(self) + 0x1EC));
    if (temp_r1_3 != NULL) {
        temp_r1_4 = (*(s32 *)((u8 *)(temp_r1_3) + 4)) & 7;
        if ((temp_r1_4 != 2) && (temp_r1_4 != 1)) {
            (*(void **)((u8 *)(self) + 0x1EC)) = NULL;
        }
    }
    temp_r1_5 = (*(void **)((u8 *)(self) + 0x1F0));
    if (temp_r1_5 != NULL) {
        temp_r1_6 = (*(s32 *)((u8 *)(temp_r1_5) + 4)) & 7;
        if ((temp_r1_6 != 2) && (temp_r1_6 != 1)) {
            (*(void **)((u8 *)(self) + 0x1F0)) = NULL;
        }
    }
    temp_r1_7 = (*(void **)((u8 *)(self) + 0x1F4));
    if (temp_r1_7 != NULL) {
        temp_r1_8 = (*(s32 *)((u8 *)(temp_r1_7) + 4)) & 7;
        if ((temp_r1_8 != 2) && (temp_r1_8 != 1)) {
            (*(void **)((u8 *)(self) + 0x1F4)) = NULL;
        }
    }
    temp_r1_9 = (*(void **)((u8 *)(self) + 0x1F8));
    if (temp_r1_9 != NULL) {
        temp_r1_10 = (*(s32 *)((u8 *)(temp_r1_9) + 4)) & 7;
        if ((temp_r1_10 != 2) && (temp_r1_10 != 1)) {
            (*(void **)((u8 *)(self) + 0x1F8)) = NULL;
        }
    }
    temp_r1_11 = (*(void **)((u8 *)(self) + 0x1FC));
    if (temp_r1_11 != NULL) {
        temp_r1_12 = (*(s32 *)((u8 *)(temp_r1_11) + 4)) & 7;
        if ((temp_r1_12 != 2) && (temp_r1_12 != 1)) {
            (*(void **)((u8 *)(self) + 0x1FC)) = NULL;
        }
    }
    temp_r1_13 = (*(void **)((u8 *)(self) + 0x234));
    if (temp_r1_13 != NULL) {
        temp_r1_14 = (*(s32 *)((u8 *)(temp_r1_13) + 4)) & 7;
        if ((temp_r1_14 != 2) && (temp_r1_14 != 1)) {
            (*(void **)((u8 *)(self) + 0x234)) = NULL;
        }
    }
    var_r1 = 0;
    do {
        temp_r3 = self + (var_r1 * 4);
        temp_r2 = (*(void **)((u8 *)(temp_r3) + 0x200));
        if (temp_r2 != NULL) {
            temp_r2_2 = (*(s32 *)((u8 *)(temp_r2) + 4)) & 7;
            if ((temp_r2_2 != 2) && (temp_r2_2 != 1)) {
                (*(void **)((u8 *)(temp_r3) + 0x200)) = NULL;
            }
        }
        var_r1 += 1;
    } while (var_r1 < 5);
    var_r1_2 = 0;
    do {
        temp_r3_2 = self + (var_r1_2 * 4);
        temp_r2_3 = (*(void **)((u8 *)(temp_r3_2) + 0x214));
        if (temp_r2_3 != NULL) {
            temp_r2_4 = (*(s32 *)((u8 *)(temp_r2_3) + 4)) & 7;
            if ((temp_r2_4 != 2) && (temp_r2_4 != 1)) {
                (*(void **)((u8 *)(temp_r3_2) + 0x214)) = NULL;
            }
        }
        var_r1_2 += 1;
    } while (var_r1_2 < 8);
 return; vg1: { {
        temp_r1_2 = (*(s32 *)((u8 *)(temp_r1) + 4)) & 7;
        if ((temp_r1_2 != 2) && (temp_r1_2 != 1)) {
            (*(void **)((u8 *)(self) + 0x1E8)) = NULL;
        }
    } } goto vg1b; }
