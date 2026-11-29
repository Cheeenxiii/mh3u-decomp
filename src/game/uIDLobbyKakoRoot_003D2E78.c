#include "types.h"

void func_0045566c(s32 arg0, s32 arg1, s32 arg2);
u8 * func_00523bf4(u8 *arg0);
u8 * func_00525ea0(u8 *arg0);
extern u8 *data_00c406a0;

void uIDLobbyKakoRoot_vf58(u8 *self) {
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;
    void **temp_r0_4;

    (*(s32 (**)(u8 *, s32))((u8 *)((*(void **)((u8 *)(self) + 0))) + 0x70))(self, 0);
    temp_r0 = (*(void ***)((u8 *)(self) + 0x1EC));
    if (temp_r0 != NULL) {
        (*(s32 (**)(void *))((u8 *)(*temp_r0) + 0xD8))(temp_r0);
    }
    temp_r0_2 = (*(void ***)((u8 *)(self) + 0x1F0));
    if (temp_r0_2 != NULL) {
        (*(s32 (**)(void *))((u8 *)(*temp_r0_2) + 0xD8))(temp_r0_2);
    }
    temp_r0_3 = (*(void ***)((u8 *)(self) + 0x1F4));
    if (temp_r0_3 != NULL) {
        (*(s32 (**)(void *))((u8 *)(*temp_r0_3) + 0xD8))(temp_r0_3);
    }
    temp_r0_4 = (*(void ***)((u8 *)(self) + 0x200));
    if (temp_r0_4 != NULL) {
        (*(s32 (**)(void *))((u8 *)(*temp_r0_4) + 0xD8))(temp_r0_4);
        func_0045566c((s32) (*(void ***)((u8 *)(self) + 0x200)), 1, 1);
    }
    (*(u8 **)((u8 *)(self) + 0x1F8)) = func_00523bf4(data_00c406a0);
    (*(u8 **)((u8 *)(self) + 0x1FC)) = func_00525ea0(data_00c406a0);
}
