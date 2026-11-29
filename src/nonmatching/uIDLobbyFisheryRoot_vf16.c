/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void uID_vf16(u8 *self);
typedef s32 VFn10(void *);
typedef s32 VFn10_2();
void uIDLobbyFisheryRoot_vf16(u8 *self) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r1_5;
    s32 temp_r1_6;
    s32 var_r4;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r6;

    var_r4 = 0;
    do {
        temp_r6 = self + (var_r4 * 4);
        temp_r0 = LDP(void, temp_r6, 0x1E8);
        if (temp_r0 != NULL) {
            temp_r1 = LD(s32, temp_r0, 4) & 7;
            if ((temp_r1 != 2) && (temp_r1 != 1)) {
                LDP(void, temp_r6, 0x1E8) = NULL;
            } else if ((temp_r1 != 2) && (temp_r1 != 1)) {

            } else {
                VCALL(temp_r0, 0x10, VFn10)(temp_r0);
                LDP(void, temp_r6, 0x1E8) = NULL;
            }
        }
        var_r4 += 1;
    } while (var_r4 < 3);
    temp_r0_2 = LDP(void, self, 0x1F4);
    if (temp_r0_2 != NULL) {
        temp_r1_2 = LD(s32, temp_r0_2, 4) & 7;
        if ((temp_r1_2 != 2) && (temp_r1_2 != 1)) {
            LDP(void, self, 0x1F4) = NULL;
        } else if ((temp_r1_2 != 2) && (temp_r1_2 != 1)) {

        } else {
            VCALL(temp_r0_2, 0x10, VFn10_2)();
            LDP(void, self, 0x1F4) = NULL;
        }
    }
    temp_r0_3 = LDP(void, self, 0x1F8);
    if (temp_r0_3 != NULL) {
        temp_r1_3 = LD(s32, temp_r0_3, 4) & 7;
        if ((temp_r1_3 != 2) && (temp_r1_3 != 1)) {
            LDP(void, self, 0x1F8) = NULL;
        } else if ((temp_r1_3 != 2) && (temp_r1_3 != 1)) {

        } else {
            VCALL(temp_r0_3, 0x10, VFn10_2)();
            LDP(void, self, 0x1F8) = NULL;
        }
    }
    temp_r0_4 = LDP(void, self, 0x1FC);
    if (temp_r0_4 != NULL) {
        temp_r1_4 = LD(s32, temp_r0_4, 4) & 7;
        if ((temp_r1_4 != 2) && (temp_r1_4 != 1)) {
            LDP(void, self, 0x1FC) = NULL;
        } else if ((temp_r1_4 != 2) && (temp_r1_4 != 1)) {

        } else {
            VCALL(temp_r0_4, 0x10, VFn10_2)();
            LDP(void, self, 0x1FC) = NULL;
        }
    }
    temp_r0_5 = LDP(void, self, 0x200);
    if (temp_r0_5 != NULL) {
        temp_r1_5 = LD(s32, temp_r0_5, 4) & 7;
        if ((temp_r1_5 != 2) && (temp_r1_5 != 1)) {
            LDP(void, self, 0x200) = NULL;
        } else if ((temp_r1_5 != 2) && (temp_r1_5 != 1)) {

        } else {
            VCALL(temp_r0_5, 0x10, VFn10_2)();
            LDP(void, self, 0x200) = NULL;
        }
    }
    temp_r0_6 = LDP(void, self, 0x204);
    if (temp_r0_6 != NULL) {
        temp_r1_6 = LD(s32, temp_r0_6, 4) & 7;
        if ((temp_r1_6 != 2) && (temp_r1_6 != 1)) {
            LDP(void, self, 0x204) = NULL;
        } else if ((temp_r1_6 != 2) && (temp_r1_6 != 1)) {

        } else {
            VCALL(temp_r0_6, 0x10, VFn10_2)();
            LDP(void, self, 0x204) = NULL;
        }
    }
    uID_vf16(self);
}
