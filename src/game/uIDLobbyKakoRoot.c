#include "types.h"

extern void uID_createProperty();

void func_003d2a18(u8 *self) {
    s32 temp_r2_10;
    s32 temp_r2_12;
    s32 temp_r2_14;
    s32 temp_r2_2;
    s32 temp_r2_4;
    s32 temp_r2_6;
    s32 temp_r2_8;
    u8 *temp_r2;
    u8 *temp_r2_11;
    u8 *temp_r2_13;
    u8 *temp_r2_3;
    u8 *temp_r2_5;
    u8 *temp_r2_7;
    u8 *temp_r2_9;

    temp_r2 = (*(void **)((u8 *)(self) + 0x1E8));
    if (temp_r2 != NULL) {
        temp_r2_2 = (*(s32 *)((u8 *)(temp_r2) + 4)) & 7;
        if ((temp_r2_2 != 2) && (temp_r2_2 != 1)) {
            (*(void **)((u8 *)(self) + 0x1E8)) = NULL;
        }
    }
    temp_r2_3 = (*(void **)((u8 *)(self) + 0x1EC));
    if (temp_r2_3 != NULL) {
        temp_r2_4 = (*(s32 *)((u8 *)(temp_r2_3) + 4)) & 7;
        if ((temp_r2_4 != 2) && (temp_r2_4 != 1)) {
            (*(void **)((u8 *)(self) + 0x1EC)) = NULL;
        }
    }
    temp_r2_5 = (*(void **)((u8 *)(self) + 0x1F0));
    if (temp_r2_5 != NULL) {
        temp_r2_6 = (*(s32 *)((u8 *)(temp_r2_5) + 4)) & 7;
        if ((temp_r2_6 != 2) && (temp_r2_6 != 1)) {
            (*(void **)((u8 *)(self) + 0x1F0)) = NULL;
        }
    }
    temp_r2_7 = (*(void **)((u8 *)(self) + 0x1F4));
    if (temp_r2_7 != NULL) {
        temp_r2_8 = (*(s32 *)((u8 *)(temp_r2_7) + 4)) & 7;
        if ((temp_r2_8 != 2) && (temp_r2_8 != 1)) {
            (*(void **)((u8 *)(self) + 0x1F4)) = NULL;
        }
    }
    temp_r2_9 = (*(void **)((u8 *)(self) + 0x1F8));
    if (temp_r2_9 != NULL) {
        temp_r2_10 = (*(s32 *)((u8 *)(temp_r2_9) + 4)) & 7;
        if ((temp_r2_10 != 2) && (temp_r2_10 != 1)) {
            (*(void **)((u8 *)(self) + 0x1F8)) = NULL;
        }
    }
    temp_r2_11 = (*(void **)((u8 *)(self) + 0x1FC));
    if (temp_r2_11 != NULL) {
        temp_r2_12 = (*(s32 *)((u8 *)(temp_r2_11) + 4)) & 7;
        if ((temp_r2_12 != 2) && (temp_r2_12 != 1)) {
            (*(void **)((u8 *)(self) + 0x1FC)) = NULL;
        }
    }
    temp_r2_13 = (*(void **)((u8 *)(self) + 0x200));
    if (temp_r2_13 != NULL) {
        temp_r2_14 = (*(s32 *)((u8 *)(temp_r2_13) + 4)) & 7;
        if ((temp_r2_14 != 2) && (temp_r2_14 != 1)) {
            (*(void **)((u8 *)(self) + 0x200)) = NULL;
        }
    }
}

void uIDLobbyKakoRoot_createProperty(void)
{
    uID_createProperty();
}
