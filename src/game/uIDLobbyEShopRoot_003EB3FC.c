#include "types.h"

void func_0045566c(s32 arg0, s32 arg1, s32 arg2);
u8 * func_00525ea0(u8 *arg0);
extern u8 *data_00c406a0;

void uIDLobbyEShopRoot_vf58(u8 *self) {
    s32 temp_r0_2;
    void **temp_r0;

    (*(s32 (**)(u8 *, s32))((u8 *)((*(void **)((u8 *)(self) + 0))) + 0x70))(self, 0);
    temp_r0 = (*(void ***)((u8 *)(self) + 0x1E8));
    if (temp_r0 != NULL) {
        (*(s32 (**)(void *))((u8 *)(*temp_r0) + 0xD8))(temp_r0);
        func_0045566c((*(s32 *)((u8 *)(self) + 0x1F0)), 1, 1);
    }
    temp_r0_2 = (*(s32 *)((u8 *)(self) + 0x1F0));
    if (temp_r0_2 != 0) {
        (*(s32 (**)(void *))((u8 *)(*(s32 *)temp_r0_2) + 0xD8))((s32 *)temp_r0_2);
    }
    (*(u8 **)((u8 *)(self) + 0x1EC)) = func_00525ea0(data_00c406a0);
}
