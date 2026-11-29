#include "types.h"

void uIDPanelButton_vf54(u8 *self);
void uIDPanelButtonTradeSel_vf54(u8 *self) {
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;
    void **temp_r0_4;
    void **temp_r0_5;

    temp_r0 = (*(void ***)((u8 *)(self) + 0x338));
    if (temp_r0 != NULL) {
        (*(s32 (**)(void *))((u8 *)(*temp_r0) + 0x5C))(temp_r0);
    }
    temp_r0_2 = (*(void ***)((u8 *)(self) + 0x33C));
    if (temp_r0_2 != NULL) {
        (*(s32 (**)(void *))((u8 *)(*temp_r0_2) + 0x5C))(temp_r0_2);
    }
    temp_r0_3 = (*(void ***)((u8 *)(self) + 0x340));
    if (temp_r0_3 != NULL) {
        (*(s32 (**)(void *))((u8 *)(*temp_r0_3) + 0x5C))(temp_r0_3);
    }
    temp_r0_4 = (*(void ***)((u8 *)(self) + 0x344));
    if (temp_r0_4 != NULL) {
        (*(s32 (**)(void *))((u8 *)(*temp_r0_4) + 0x5C))(temp_r0_4);
    }
    temp_r0_5 = (*(void ***)((u8 *)(self) + 0x348));
    if (temp_r0_5 != NULL) {
        (*(s32 (**)(void *))((u8 *)(*temp_r0_5) + 0x5C))(temp_r0_5);
    }
    uIDPanelButton_vf54(self);
}
