#include "types.h"

void func_003d19c4(u8 *self) {
    s32 temp_r1_10;
    s32 temp_r1_12;
    s32 temp_r1_14;
    s32 temp_r1_16;
    s32 temp_r1_2;
    s32 temp_r1_4;
    s32 temp_r1_6;
    s32 temp_r1_8;
    s32 temp_r2_2;
    s32 var_r1;
    u8 *temp_r1;
    u8 *temp_r1_11;
    u8 *temp_r1_13;
    u8 *temp_r1_15;
    u8 *temp_r1_3;
    u8 *temp_r1_5;
    u8 *temp_r1_7;
    u8 *temp_r1_9;
    u8 *temp_r2;
    

    var_r1 = 0;
    do {
        
        temp_r2 = (*(void **)((u8 *)(((u8 *)(self + (var_r1 * 4)))) + 0x1E8));
        if (temp_r2 != NULL) {
            temp_r2_2 = (*(s32 *)((u8 *)(temp_r2) + 4)) & 7;
            if ((temp_r2_2 != 2) && (temp_r2_2 != 1)) {
                (*(void **)((u8 *)(((u8 *)(self + (var_r1 * 4)))) + 0x1E8)) = NULL;
            }
        }
        var_r1 += 1;
    } while (var_r1 < 3);
    temp_r1 = (*(void **)((u8 *)(self) + 0x220));
    if (temp_r1 != NULL) {
        temp_r1_2 = (*(s32 *)((u8 *)(temp_r1) + 4)) & 7;
        if ((temp_r1_2 != 2) && (temp_r1_2 != 1)) {
            (*(void **)((u8 *)(self) + 0x220)) = NULL;
        }
    }
    temp_r1_3 = (*(void **)((u8 *)(self) + 0x224));
    if (temp_r1_3 != NULL) {
        temp_r1_4 = (*(s32 *)((u8 *)(temp_r1_3) + 4)) & 7;
        if ((temp_r1_4 != 2) && (temp_r1_4 != 1)) {
            (*(void **)((u8 *)(self) + 0x224)) = NULL;
        }
    }
    temp_r1_5 = (*(void **)((u8 *)(self) + 0x228));
    if (temp_r1_5 != NULL) {
        temp_r1_6 = (*(s32 *)((u8 *)(temp_r1_5) + 4)) & 7;
        if ((temp_r1_6 != 2) && (temp_r1_6 != 1)) {
            (*(void **)((u8 *)(self) + 0x228)) = NULL;
        }
    }
    temp_r1_7 = (*(void **)((u8 *)(self) + 0x22C));
    if (temp_r1_7 != NULL) {
        temp_r1_8 = (*(s32 *)((u8 *)(temp_r1_7) + 4)) & 7;
        if ((temp_r1_8 != 2) && (temp_r1_8 != 1)) {
            (*(void **)((u8 *)(self) + 0x22C)) = NULL;
        }
    }
    temp_r1_9 = (*(void **)((u8 *)(self) + 0x230));
    if (temp_r1_9 != NULL) {
        temp_r1_10 = (*(s32 *)((u8 *)(temp_r1_9) + 4)) & 7;
        if ((temp_r1_10 != 2) && (temp_r1_10 != 1)) {
            (*(void **)((u8 *)(self) + 0x230)) = NULL;
        }
    }
    temp_r1_11 = (*(void **)((u8 *)(self) + 0x234));
    if (temp_r1_11 != NULL) {
        temp_r1_12 = (*(s32 *)((u8 *)(temp_r1_11) + 4)) & 7;
        if ((temp_r1_12 != 2) && (temp_r1_12 != 1)) {
            (*(void **)((u8 *)(self) + 0x234)) = NULL;
        }
    }
    temp_r1_13 = (*(void **)((u8 *)(self) + 0x238));
    if (temp_r1_13 != NULL) {
        temp_r1_14 = (*(s32 *)((u8 *)(temp_r1_13) + 4)) & 7;
        if ((temp_r1_14 != 2) && (temp_r1_14 != 1)) {
            (*(void **)((u8 *)(self) + 0x238)) = NULL;
        }
    }
    temp_r1_15 = (*(void **)((u8 *)(self) + 0x23C));
    if (temp_r1_15 != NULL) {
        temp_r1_16 = (*(s32 *)((u8 *)(temp_r1_15) + 4)) & 7;
        if ((temp_r1_16 != 2) && (temp_r1_16 != 1)) {
            (*(void **)((u8 *)(self) + 0x23C)) = NULL;
        }
    }
}
