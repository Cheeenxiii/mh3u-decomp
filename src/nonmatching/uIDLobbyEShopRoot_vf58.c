/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0045566c(void **, s32);
void *func_00525ea0(void *);
extern void *data_00c406a0;

void uIDLobbyEShopRoot_vf58(u8 *arg0) {
    void **temp_r0;

    (*(s32 (**)(u8 *, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x70))(arg0, 0);
    temp_r0 = (*(void ***)((u8 *)(arg0) + 0x1E8));
    if (temp_r0 != NULL) {
        (*(s32 (**)(void *, s32))((u8 *)(*temp_r0) + 0xD8))(temp_r0, 1);
        func_0045566c((*(void ***)((u8 *)(arg0) + 0x1F0)), 1);
    }
    temp_r0 = (*(void ***)((u8 *)(arg0) + 0x1F0));
    if (temp_r0 != NULL) {
        (*(s32 (**)(void *))((u8 *)(*temp_r0) + 0xD8))(temp_r0);
    }
    (*(void **)((u8 *)(arg0) + 0x1EC)) = func_00525ea0(data_00c406a0);
}
