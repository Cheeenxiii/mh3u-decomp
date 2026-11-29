#include "types.h"
#include "ptr.h"

typedef s32 VFn36(void *);
void uIDLobbyCanteenRoot_vf54(u8 *self) {
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_6;

    temp_r0 = LDP(void *, self, 0x1E8);
    if (temp_r0 != NULL) {
        VCALL(temp_r0, 0x36, VFn36)(temp_r0);
    }
    temp_r0_2 = LDP(void *, self, 0x1EC);
    if (temp_r0_2 != NULL) {
        VCALL(temp_r0_2, 0x36, VFn36)(temp_r0_2);
    }
    temp_r0_3 = LDP(void *, self, 0x1F0);
    if (temp_r0_3 != NULL) {
        VCALL(temp_r0_3, 0x36, VFn36)(temp_r0_3);
    }
    temp_r0_4 = LDP(void, self, 0x1F4);
    if (temp_r0_4 != NULL) {
        LD(s32, temp_r0_4, 4) = (s32) (LD(s32, temp_r0_4, 4) & ~0x4000);
    }
    temp_r0_5 = LDP(void, self, 0x1F8);
    if (temp_r0_5 != NULL) {
        LD(s32, temp_r0_5, 4) = (s32) (LD(s32, temp_r0_5, 4) & ~0x4000);
    }
    temp_r0_6 = LDP(void, self, 0x1FC);
    if (temp_r0_6 != NULL) {
        LD(s32, temp_r0_6, 4) = (s32) (LD(s32, temp_r0_6, 4) & ~0x4000);
    }
}
