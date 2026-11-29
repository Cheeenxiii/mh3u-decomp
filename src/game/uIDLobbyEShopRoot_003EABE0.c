#include "types.h"

void func_003eabe0(u8 *self) {
    s32 temp_r1_2;
    s32 temp_r1_4;
    s32 temp_r1_6;
    u8 *temp_r1;
    u8 *temp_r1_3;
    u8 *temp_r1_5;

    temp_r1 = (*(void **)((u8 *)(self) + 0x1E8));
    if (temp_r1 != NULL) {
        temp_r1_2 = (*(s32 *)((u8 *)(temp_r1) + 4)) & 7;
        if ((temp_r1_2 != 2) && (temp_r1_2 != 1)) {
            (*(void **)((u8 *)(self) + 0x1E8)) = NULL;
        }
    }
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
}
