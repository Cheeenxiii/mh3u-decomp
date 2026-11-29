/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void uID_vf54(u8 *self);
typedef s32 VFn17(void *);
void uIDLobbyShoQueOrder0_vf54(u8 *self) {
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r4_3;
    void **temp_r0;
    void **temp_r0_10;
    void **temp_r0_11;
    void **temp_r0_12;
    void **temp_r0_13;
    void **temp_r0_2;
    void **temp_r0_3;
    void **temp_r0_4;
    void **temp_r0_5;
    void **temp_r0_6;
    void **temp_r0_7;
    void **temp_r0_8;
    void **temp_r0_9;
    u8 *temp_r6;
    u8 *temp_r6_2;

    var_r4 = 0;
    do {
        temp_r0 = LDP(void *, self + (var_r4 * 4), 0x350);
        if (temp_r0 != NULL) {
            VCALL(temp_r0, 0x17, VFn17)(temp_r0);
        }
        var_r4 += 1;
    } while (var_r4 < 3);
    var_r4_2 = 0;
    do {
        temp_r6 = self + (var_r4_2 * 0x1C);
        temp_r0_2 = LDP(void *, temp_r6, 0x238);
        if (temp_r0_2 != NULL) {
            VCALL(temp_r0_2, 0x17, VFn17)(temp_r0_2);
        }
        temp_r0_3 = LDP(void *, temp_r6, 0x23C);
        if (temp_r0_3 != NULL) {
            VCALL(temp_r0_3, 0x17, VFn17)(temp_r0_3);
        }
        temp_r0_4 = LDP(void *, temp_r6, 0x240);
        if (temp_r0_4 != NULL) {
            VCALL(temp_r0_4, 0x17, VFn17)(temp_r0_4);
        }
        var_r4_2 += 1;
    } while (var_r4_2 < 5);
    var_r4_3 = 0;
    do {
        temp_r6_2 = self + (var_r4_3 * 0x1C);
        temp_r0_5 = LDP(void *, temp_r6_2, 0x2C4);
        if (temp_r0_5 != NULL) {
            VCALL(temp_r0_5, 0x17, VFn17)(temp_r0_5);
        }
        temp_r0_6 = LDP(void *, temp_r6_2, 0x2C8);
        if (temp_r0_6 != NULL) {
            VCALL(temp_r0_6, 0x17, VFn17)(temp_r0_6);
        }
        temp_r0_7 = LDP(void *, temp_r6_2, 0x2CC);
        if (temp_r0_7 != NULL) {
            VCALL(temp_r0_7, 0x17, VFn17)(temp_r0_7);
        }
        var_r4_3 += 1;
    } while (var_r4_3 < 3);
    temp_r0_8 = LDP(void *, self, 0x318);
    if (temp_r0_8 != NULL) {
        VCALL(temp_r0_8, 0x17, VFn17)(temp_r0_8);
    }
    temp_r0_9 = LDP(void *, self, 0x31C);
    if (temp_r0_9 != NULL) {
        VCALL(temp_r0_9, 0x17, VFn17)(temp_r0_9);
    }
    temp_r0_10 = LDP(void *, self, 0x320);
    if (temp_r0_10 != NULL) {
        VCALL(temp_r0_10, 0x17, VFn17)(temp_r0_10);
    }
    temp_r0_11 = LDP(void *, self, 0x334);
    if (temp_r0_11 != NULL) {
        VCALL(temp_r0_11, 0x17, VFn17)(temp_r0_11);
    }
    temp_r0_12 = LDP(void *, self, 0x338);
    if (temp_r0_12 != NULL) {
        VCALL(temp_r0_12, 0x17, VFn17)(temp_r0_12);
    }
    temp_r0_13 = LDP(void *, self, 0x33C);
    if (temp_r0_13 != NULL) {
        VCALL(temp_r0_13, 0x17, VFn17)(temp_r0_13);
    }
    uID_vf54(self);
}
