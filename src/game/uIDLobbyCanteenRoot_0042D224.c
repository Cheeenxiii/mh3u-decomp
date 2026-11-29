#include "types.h"

void uIDLobbyCanteenRoot_vf54(u8 *self) {
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_6;

    temp_r0 = (*(void ***)((u8 *)(self) + 0x1E8));
    if (temp_r0 != NULL) {
        (*(s32 (**)(void *))((u8 *)(*temp_r0) + 0xD8))(temp_r0);
    }
    temp_r0_2 = (*(void ***)((u8 *)(self) + 0x1EC));
    if (temp_r0_2 != NULL) {
        (*(s32 (**)(void *))((u8 *)(*temp_r0_2) + 0xD8))(temp_r0_2);
    }
    temp_r0_3 = (*(void ***)((u8 *)(self) + 0x1F0));
    if (temp_r0_3 != NULL) {
        (*(s32 (**)(void *))((u8 *)(*temp_r0_3) + 0xD8))(temp_r0_3);
    }
    temp_r0_4 = (*(void **)((u8 *)(self) + 0x1F4));
    if (temp_r0_4 != NULL) {
        (*(s32 *)((u8 *)(temp_r0_4) + 4)) = (s32) ((*(s32 *)((u8 *)(temp_r0_4) + 4)) & ~0x4000);
    }
    temp_r0_5 = (*(void **)((u8 *)(self) + 0x1F8));
    if (temp_r0_5 != NULL) {
        (*(s32 *)((u8 *)(temp_r0_5) + 4)) = (s32) ((*(s32 *)((u8 *)(temp_r0_5) + 4)) & ~0x4000);
    }
    temp_r0_6 = (*(void **)((u8 *)(self) + 0x1FC));
    if (temp_r0_6 != NULL) {
        (*(s32 *)((u8 *)(temp_r0_6) + 4)) = (s32) ((*(s32 *)((u8 *)(temp_r0_6) + 4)) & ~0x4000);
    }
}
