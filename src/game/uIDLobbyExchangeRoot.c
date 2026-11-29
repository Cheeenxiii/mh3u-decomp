#include "types.h"

void uIDLobbyExchangeRoot_updateChildren(u8 *arg0) {
    s32 var_r4;
    s32 var_r4_2;
    void **temp_r0;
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
    temp_r0_7 = (*(void ***)((u8 *)(arg0) + 0x234));
    if (temp_r0_7 != NULL) {
        (*(s32 (**)(void *))((u8 *)(*temp_r0_7) + 0xD8))(temp_r0_7);
    }
    var_r4 = 0;
    do {
        temp_r0_8 = (*(void ***)((u8 *)((arg0 + (var_r4 * 4))) + 0x200));
        if (temp_r0_8 != NULL) {
            (*(s32 (**)(void *))((u8 *)(*temp_r0_8) + 0xD8))(temp_r0_8);
        }
        var_r4 += 1;
    } while (var_r4 < 5);
    var_r4_2 = 0;
    do {
        temp_r0_9 = (*(void ***)((u8 *)((arg0 + (var_r4_2 * 4))) + 0x214));
        if (temp_r0_9 != NULL) {
            (*(s32 (**)(void *))((u8 *)(*temp_r0_9) + 0xD8))(temp_r0_9);
        }
        var_r4_2 += 1;
    } while (var_r4_2 < 8);
}
