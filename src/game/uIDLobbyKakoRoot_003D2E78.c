#include "types.h"
#include "ptr.h"

void func_0045566c(s32 arg0, s32 arg1, s32 arg2);
u8 * func_00523bf4(u8 *arg0);
u8 * func_00525ea0(u8 *arg0);
extern P(u8) data_00c406a0;

typedef s32 VFn1C(u8 *, s32);
typedef s32 VFn36(void *);
void uIDLobbyKakoRoot_vf58(u8 *self) {
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;
    void **temp_r0_4;

    VCALL(self, 0x1C, VFn1C)(self, 0);
    temp_r0 = LDP(void *, self, 0x1EC);
    if (temp_r0 != NULL) {
        VCALL(temp_r0, 0x36, VFn36)(temp_r0);
    }
    temp_r0_2 = LDP(void *, self, 0x1F0);
    if (temp_r0_2 != NULL) {
        VCALL(temp_r0_2, 0x36, VFn36)(temp_r0_2);
    }
    temp_r0_3 = LDP(void *, self, 0x1F4);
    if (temp_r0_3 != NULL) {
        VCALL(temp_r0_3, 0x36, VFn36)(temp_r0_3);
    }
    temp_r0_4 = LDP(void *, self, 0x200);
    if (temp_r0_4 != NULL) {
        VCALL(temp_r0_4, 0x36, VFn36)(temp_r0_4);
        func_0045566c((s32) (LDP(void *, self, 0x200)), 1, 1);
    }
    LDP(u8, self, 0x1F8) = func_00523bf4(data_00c406a0);
    LDP(u8, self, 0x1FC) = func_00525ea0(data_00c406a0);
}
