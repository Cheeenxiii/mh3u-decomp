#include "types.h"

void uIDLobbyFarmRoot_updateChildren(u8 *arg0) {
    s32 var_r4;
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;
    void **temp_r0_4;
    void **temp_r0_5;
    void **temp_r0_6;
    void **temp_r0_7;

    temp_r0 = (*(void ***)((u8 *)(arg0) + 0x220));
    if (temp_r0 != NULL) {
        (*(s32 (**)(void *))((u8 *)(*temp_r0) + 0xD8))(temp_r0);
    }
    temp_r0_2 = (*(void ***)((u8 *)(arg0) + 0x224));
    if (temp_r0_2 != NULL) {
        (*(s32 (**)(void *))((u8 *)(*temp_r0_2) + 0xD8))(temp_r0_2);
    }
    temp_r0_3 = (*(void ***)((u8 *)(arg0) + 0x228));
    if (temp_r0_3 != NULL) {
        (*(s32 (**)(void *))((u8 *)(*temp_r0_3) + 0xD8))(temp_r0_3);
    }
    temp_r0_4 = (*(void ***)((u8 *)(arg0) + 0x22C));
    if (temp_r0_4 != NULL) {
        (*(s32 (**)(void *))((u8 *)(*temp_r0_4) + 0xD8))(temp_r0_4);
    }
    temp_r0_5 = (*(void ***)((u8 *)(arg0) + 0x230));
    if (temp_r0_5 != NULL) {
        (*(s32 (**)(void *))((u8 *)(*temp_r0_5) + 0xD8))(temp_r0_5);
    }
    temp_r0_6 = (*(void ***)((u8 *)(arg0) + 0x234));
    if (temp_r0_6 != NULL) {
        (*(s32 (**)(void *))((u8 *)(*temp_r0_6) + 0xD8))(temp_r0_6);
    }
    var_r4 = 0;
    do {
        temp_r0_7 = (*(void ***)((u8 *)((arg0 + (var_r4 * 4))) + 0x1E8));
        if (temp_r0_7 != NULL) {
            (*(s32 (**)(void *))((u8 *)(*temp_r0_7) + 0xD8))(temp_r0_7);
        }
        var_r4 += 1;
    } while (var_r4 < 3);
    (*(s32 (**)(void *))((u8 *)(*(*(void ***)((u8 *)(arg0) + 0x238))) + 0xD8))((*(void ***)((u8 *)(arg0) + 0x238)));
    (*(s32 (**)(void *))((u8 *)(*(*(void ***)((u8 *)(arg0) + 0x23C))) + 0xD8))((*(void ***)((u8 *)(arg0) + 0x23C)));
}
