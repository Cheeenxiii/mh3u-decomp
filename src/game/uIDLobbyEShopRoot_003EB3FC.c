#include "types.h"
#include "ptr.h"

void func_0045566c(s32 arg0, s32 arg1, s32 arg2);
u8 * func_00525ea0(u8 *arg0);
extern P(u8) data_00c406a0;

typedef s32 VFn1C(u8 *, s32);
typedef s32 VFn36(void *);
void uIDLobbyEShopRoot_vf58(u8 *self) {
    s32 temp_r0_2;
    void **temp_r0;

    VCALL(self, 0x1C, VFn1C)(self, 0);
    temp_r0 = LDP(void *, self, 0x1E8);
    if (temp_r0 != NULL) {
        VCALL(temp_r0, 0x36, VFn36)(temp_r0);
        func_0045566c(LD(s32, self, 0x1F0), 1, 1);
    }
    temp_r0_2 = LD(s32, self, 0x1F0);
    if (temp_r0_2 != 0) {
        VCALL(temp_r0_2, 0x36, VFn36)((s32 *)temp_r0_2);
    }
    LDP(u8, self, 0x1EC) = func_00525ea0(data_00c406a0);
}
