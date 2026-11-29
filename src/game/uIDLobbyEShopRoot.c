#include "types.h"
#include "ptr.h"

void **getItem_0052fe7c(s32, s32, s32, s32);
void **func_0053728c(u8 *, s32, s32, s32);
extern s32 data_00c406a0;

typedef s32 VFn36(void *);
void uIDLobbyEShopRoot_vf57(u8 *arg0) {
    void **temp_r0;
    void **temp_r0_2;

    temp_r0 = getItem_0052fe7c(data_00c406a0, 6, 0xA, 3);
    LDP(void *, arg0, 0x1E8) = temp_r0;
    if (temp_r0 != NULL) {
        VCALL(temp_r0, 0x36, VFn36)(temp_r0);
    }
    temp_r0_2 = func_0053728c(arg0, 6, 0x66, 0);
    LDP(void *, arg0, 0x1F0) = temp_r0_2;
    if (temp_r0_2 != NULL) {
        VCALL(temp_r0_2, 0x36, VFn36)(temp_r0_2);
    }
}
