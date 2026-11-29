#include "types.h"

void func_0042ca48(u8 *arg0) {
    s32 temp_r1_2;
    s32 temp_r1_4;
    s32 temp_r1_6;
    s32 temp_r2_2;
    s32 var_r1;
    u8 *temp_r1;
    u8 *temp_r1_3;
    u8 *temp_r1_5;
    u8 *temp_r2;
    

    var_r1 = 0;
    do {
        
        temp_r2 = (*(void **)((u8 *)(((u8 *)(arg0 + (var_r1 * 4)))) + 0x1F4));
        if (temp_r2 != NULL) {
            temp_r2_2 = (*(s32 *)((u8 *)(temp_r2) + 4)) & 7;
            if ((temp_r2_2 != 2) && (temp_r2_2 != 1)) {
                (*(void **)((u8 *)(((u8 *)(arg0 + (var_r1 * 4)))) + 0x1F4)) = NULL;
            }
        }
        var_r1 += 1;
    } while (var_r1 < 3);
    temp_r1 = (*(void **)((u8 *)(arg0) + 0x1E8));
    if (temp_r1 != NULL) {
        temp_r1_2 = (*(s32 *)((u8 *)(temp_r1) + 4)) & 7;
        if ((temp_r1_2 != 2) && (temp_r1_2 != 1)) {
            (*(void **)((u8 *)(arg0) + 0x1E8)) = NULL;
        }
    }
    temp_r1_3 = (*(void **)((u8 *)(arg0) + 0x1EC));
    if (temp_r1_3 != NULL) {
        temp_r1_4 = (*(s32 *)((u8 *)(temp_r1_3) + 4)) & 7;
        if ((temp_r1_4 != 2) && (temp_r1_4 != 1)) {
            (*(void **)((u8 *)(arg0) + 0x1EC)) = NULL;
        }
    }
    temp_r1_5 = (*(void **)((u8 *)(arg0) + 0x1F0));
    if (temp_r1_5 != NULL) {
        temp_r1_6 = (*(s32 *)((u8 *)(temp_r1_5) + 4)) & 7;
        if ((temp_r1_6 != 2) && (temp_r1_6 != 1)) {
            (*(void **)((u8 *)(arg0) + 0x1F0)) = NULL;
        }
    }
}
