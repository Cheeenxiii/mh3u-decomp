#include "types.h"

u8 *func_00974308();
extern s32 uIDLobbyChachaRoot_vftable;

void func_0041a7e8(void)
{
}

void releaseObjects_0041a7ec(u8 *arg0) {
    u32 var_r4;
    u32 var_r4_2;
    void **temp_r0;
    void **temp_r0_10;
    void **temp_r0_11;
    void **temp_r0_2;
    void **temp_r0_3;
    void **temp_r0_4;
    void **temp_r0_5;
    void **temp_r0_6;
    void **temp_r0_7;
    void **temp_r0_8;
    void **temp_r0_9;

    temp_r0 = (*(void ***)((u8 *)(arg0) + 0x1E8));
    if (temp_r0 != NULL) {
        (*(s32 (**)(void *))((u8 *)(*temp_r0) + 0xD8))(temp_r0);
    }
    temp_r0_2 = (*(void ***)((u8 *)(arg0) + 0x1EC));
    if (temp_r0_2 != NULL) {
        (*(s32 (**)(void *))((u8 *)(*temp_r0_2) + 0xD8))(temp_r0_2);
    }
    temp_r0_3 = (*(void ***)((u8 *)(arg0) + 0x1F0));
    if (temp_r0_3 != NULL) {
        (*(s32 (**)(void *))((u8 *)(*temp_r0_3) + 0xD8))(temp_r0_3);
    }
    temp_r0_4 = (*(void ***)((u8 *)(arg0) + 0x1F4));
    if (temp_r0_4 != NULL) {
        (*(s32 (**)(void *))((u8 *)(*temp_r0_4) + 0xD8))(temp_r0_4);
    }
    temp_r0_5 = (*(void ***)((u8 *)(arg0) + 0x1F8));
    if (temp_r0_5 != NULL) {
        (*(s32 (**)(void *))((u8 *)(*temp_r0_5) + 0xD8))(temp_r0_5);
    }
    temp_r0_6 = (*(void ***)((u8 *)(arg0) + 0x1FC));
    if (temp_r0_6 != NULL) {
        (*(s32 (**)(void *))((u8 *)(*temp_r0_6) + 0xD8))(temp_r0_6);
    }
    temp_r0_7 = (*(void ***)((u8 *)(arg0) + 0x200));
    if (temp_r0_7 != NULL) {
        (*(s32 (**)(void *))((u8 *)(*temp_r0_7) + 0xD8))(temp_r0_7);
    }
    temp_r0_8 = (*(void ***)((u8 *)(arg0) + 0x204));
    if (temp_r0_8 != NULL) {
        (*(s32 (**)(void *))((u8 *)(*temp_r0_8) + 0xD8))(temp_r0_8);
    }
    temp_r0_9 = (*(void ***)((u8 *)(arg0) + 0x240));
    if (temp_r0_9 != NULL) {
        (*(s32 (**)(void *))((u8 *)(*temp_r0_9) + 0xD8))(temp_r0_9);
    }
    var_r4 = 0;
    do {
        temp_r0_10 = (*(void ***)((u8 *)((arg0 + (var_r4 * 4))) + 0x228));
        if (temp_r0_10 != NULL) {
            (*(s32 (**)(void *))((u8 *)(*temp_r0_10) + 0xD8))(temp_r0_10);
        }
        var_r4 += 1;
    } while (var_r4 < 6U);
    var_r4_2 = 0;
    do {
        temp_r0_11 = (*(void ***)((u8 *)((arg0 + (var_r4_2 * 4))) + 0x208));
        if (temp_r0_11 != NULL) {
            (*(s32 (**)(void *))((u8 *)(*temp_r0_11) + 0xD8))(temp_r0_11);
        }
        var_r4_2 += 1;
    } while (var_r4_2 < 8U);
}

void init_0041a928(void) {
    u8 *temp_r0;

    temp_r0 = func_00974308();
    (*(s32 *)((u8 *)(temp_r0) + 0x1E8)) = 0;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &uIDLobbyChachaRoot_vftable;
    (*(s32 *)((u8 *)(temp_r0) + 0x1EC)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x1F0)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x1F4)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x1F8)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x1FC)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x200)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x204)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x240)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x228)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x22C)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x230)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x234)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x238)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x23C)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x208)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x20C)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x210)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x214)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x218)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x21C)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x220)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x224)) = 0;
}
