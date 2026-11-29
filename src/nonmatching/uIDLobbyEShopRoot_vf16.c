/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void uID_vf16(u8 *self);
typedef s32 VFn10(u8 *);
typedef s32 VFn10_2();
void uIDLobbyEShopRoot_vf16(u8 *self) {
    s32 temp_r1;
    s32 temp_r1_2;
    u8 *temp_r0;
    u8 *temp_r0_2;

    temp_r0 = LDP(void, self, 0x1E8);
    if (temp_r0 != NULL) {
        temp_r1 = LD(s32, temp_r0, 4) & 7;
        if ((temp_r1 != 2) && (temp_r1 != 1)) {
            LDP(void, self, 0x1E8) = NULL;
        } else if ((temp_r1 != 2) && (temp_r1 != 1)) {

        } else {
            VCALL(temp_r0, 0x10, VFn10)(temp_r0);
            LDP(void, self, 0x1E8) = NULL;
        }
    }
    temp_r0_2 = LDP(void, self, 0x1F0);
    if (temp_r0_2 != NULL) {
        temp_r1_2 = LD(s32, temp_r0_2, 4) & 7;
        if ((temp_r1_2 != 2) && (temp_r1_2 != 1)) {
            LDP(void, self, 0x1F0) = NULL;
        } else if ((temp_r1_2 != 2) && (temp_r1_2 != 1)) {

        } else {
            VCALL(temp_r0_2, 0x10, VFn10_2)();
            LDP(void, self, 0x1F0) = NULL;
        }
    }
    uID_vf16(self);
}
