#include "types.h"

void disableObjects(u8 *self);
void uIDPanel_vf54(u8 *self);
void uIDPanelScrollTradeSel_vf54(u8 *self) {
    s32 var_r4;
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;
    void **temp_r0_4;

    var_r4 = 0;
    do {
        temp_r0 = (*(void ***)((u8 *)((self + (var_r4 * 4))) + 0x3AC));
        if (temp_r0 != NULL) {
            (*(s32 (**)(void *))((u8 *)(*temp_r0) + 0xD8))(temp_r0);
        }
        var_r4 += 1;
    } while (var_r4 < 4);
    temp_r0_2 = (*(void ***)((u8 *)(self) + 0x3BC));
    if (temp_r0_2 != NULL) {
        (*(s32 (**)(void *))((u8 *)(*temp_r0_2) + 0x5C))(temp_r0_2);
    }
    temp_r0_3 = (*(void ***)((u8 *)(self) + 0x40C));
    if (temp_r0_3 != NULL) {
        (*(s32 (**)(void *))((u8 *)(*temp_r0_3) + 0x5C))(temp_r0_3);
    }
    temp_r0_4 = (*(void ***)((u8 *)(self) + 0x410));
    if (temp_r0_4 != NULL) {
        (*(s32 (**)(void *))((u8 *)(*temp_r0_4) + 0x5C))(temp_r0_4);
    }
    disableObjects(self + 0x354);
    uIDPanel_vf54(self);
}
