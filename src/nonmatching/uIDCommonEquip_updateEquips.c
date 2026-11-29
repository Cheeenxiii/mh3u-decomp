/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * func_00534db8(u8 *self);
extern P(u8) data_00c406a0;

typedef s32 VFn1E(void **, s32);
void uIDCommonEquip_updateEquips(u8 *arg0, s32 arg1) {
    u32 var_r5;
    u32 var_r5_10;
    u32 var_r5_11;
    u32 var_r5_12;
    u32 var_r5_13;
    u32 var_r5_14;
    u32 var_r5_15;
    u32 var_r5_16;
    u32 var_r5_17;
    u32 var_r5_18;
    u32 var_r5_19;
    u32 var_r5_20;
    u32 var_r5_21;
    u32 var_r5_22;
    u32 var_r5_2;
    u32 var_r5_3;
    u32 var_r5_4;
    u32 var_r5_5;
    u32 var_r5_6;
    u32 var_r5_7;
    u32 var_r5_8;
    u32 var_r5_9;
    void **temp_r0;
    void **temp_r0_10;
    void **temp_r0_11;
    void **temp_r0_12;
    void **temp_r0_13;
    void **temp_r0_14;
    void **temp_r0_15;
    void **temp_r0_16;
    void **temp_r0_17;
    void **temp_r0_18;
    void **temp_r0_19;
    void **temp_r0_20;
    void **temp_r0_21;
    void **temp_r0_22;
    void **temp_r0_2;
    void **temp_r0_3;
    void **temp_r0_4;
    void **temp_r0_5;
    void **temp_r0_6;
    void **temp_r0_7;
    void **temp_r0_8;
    void **temp_r0_9;

    var_r5 = 0;
    LDP(u8, arg0, 0x20C) = func_00534db8(data_00c406a0);
    do {
        temp_r0 = LDP(void *, arg0 + (var_r5 * 4), 0x2B8);
        if (temp_r0 != NULL) {
            VCALL(temp_r0, 0x1E, VFn1E)(temp_r0, arg1);
        }
        var_r5 += 1;
    } while (var_r5 < 4U);
    var_r5_2 = 0;
    do {
        temp_r0_2 = LDP(void *, arg0 + (var_r5_2 * 4), 0x2C8);
        if (temp_r0_2 != NULL) {
            VCALL(temp_r0_2, 0x1E, VFn1E)(temp_r0_2, arg1);
        }
        var_r5_2 += 1;
    } while (var_r5_2 < 4U);
    var_r5_3 = 0;
    do {
        temp_r0_3 = LDP(void *, arg0 + (var_r5_3 * 4), 0x2D8);
        if (temp_r0_3 != NULL) {
            VCALL(temp_r0_3, 0x1E, VFn1E)(temp_r0_3, arg1);
        }
        var_r5_3 += 1;
    } while (var_r5_3 < 0x14U);
    var_r5_4 = 0;
    do {
        temp_r0_4 = LDP(void *, arg0 + (var_r5_4 * 4), 0x328);
        if (temp_r0_4 != NULL) {
            VCALL(temp_r0_4, 0x1E, VFn1E)(temp_r0_4, arg1);
        }
        var_r5_4 += 1;
    } while (var_r5_4 < 0x14U);
    var_r5_5 = 0;
    do {
        temp_r0_5 = LDP(void *, arg0 + (var_r5_5 * 4), 0x378);
        if (temp_r0_5 != NULL) {
            VCALL(temp_r0_5, 0x1E, VFn1E)(temp_r0_5, arg1);
        }
        var_r5_5 += 1;
    } while (var_r5_5 < 4U);
    var_r5_6 = 0;
    do {
        temp_r0_6 = LDP(void *, arg0 + (var_r5_6 * 4), 0x388);
        if (temp_r0_6 != NULL) {
            VCALL(temp_r0_6, 0x1E, VFn1E)(temp_r0_6, arg1);
        }
        var_r5_6 += 1;
    } while (var_r5_6 < 4U);
    var_r5_7 = 0;
    do {
        temp_r0_7 = LDP(void *, arg0 + (var_r5_7 * 4), 0x398);
        if (temp_r0_7 != NULL) {
            VCALL(temp_r0_7, 0x1E, VFn1E)(temp_r0_7, arg1);
        }
        var_r5_7 += 1;
    } while (var_r5_7 < 4U);
    var_r5_8 = 0;
    do {
        temp_r0_8 = LDP(void *, arg0 + (var_r5_8 * 4), 0x3A8);
        if (temp_r0_8 != NULL) {
            VCALL(temp_r0_8, 0x1E, VFn1E)(temp_r0_8, arg1);
        }
        var_r5_8 += 1;
    } while (var_r5_8 < 0x14U);
    var_r5_9 = 0;
    do {
        temp_r0_9 = LDP(void *, arg0 + (var_r5_9 * 4), 0x3F8);
        if (temp_r0_9 != NULL) {
            VCALL(temp_r0_9, 0x1E, VFn1E)(temp_r0_9, arg1);
        }
        var_r5_9 += 1;
    } while (var_r5_9 < 0x14U);
    var_r5_10 = 0;
    do {
        temp_r0_10 = LDP(void *, arg0 + (var_r5_10 * 4), 0x448);
        if (temp_r0_10 != NULL) {
            VCALL(temp_r0_10, 0x1E, VFn1E)(temp_r0_10, arg1);
        }
        var_r5_10 += 1;
    } while (var_r5_10 < 4U);
    var_r5_11 = 0;
    do {
        temp_r0_11 = LDP(void *, arg0 + (var_r5_11 * 4), 0x458);
        if (temp_r0_11 != NULL) {
            VCALL(temp_r0_11, 0x1E, VFn1E)(temp_r0_11, arg1);
        }
        var_r5_11 += 1;
    } while (var_r5_11 < 4U);
    var_r5_12 = 0;
    do {
        temp_r0_12 = LDP(void *, arg0 + (var_r5_12 * 4), 0x468);
        if (temp_r0_12 != NULL) {
            VCALL(temp_r0_12, 0x1E, VFn1E)(temp_r0_12, arg1);
        }
        var_r5_12 += 1;
    } while (var_r5_12 < 0x14U);
    var_r5_13 = 0;
    do {
        temp_r0_13 = LDP(void *, arg0 + (var_r5_13 * 4), 0x4B8);
        if (temp_r0_13 != NULL) {
            VCALL(temp_r0_13, 0x1E, VFn1E)(temp_r0_13, arg1);
        }
        var_r5_13 += 1;
    } while (var_r5_13 < 0x14U);
    var_r5_14 = 0;
    do {
        temp_r0_14 = LDP(void *, arg0 + (var_r5_14 * 4), 0x508);
        if (temp_r0_14 != NULL) {
            VCALL(temp_r0_14, 0x1E, VFn1E)(temp_r0_14, arg1);
        }
        var_r5_14 += 1;
    } while (var_r5_14 < 0x14U);
    var_r5_15 = 0;
    do {
        temp_r0_15 = LDP(void *, arg0 + (var_r5_15 * 4), 0x558);
        if (temp_r0_15 != NULL) {
            VCALL(temp_r0_15, 0x1E, VFn1E)(temp_r0_15, arg1);
        }
        var_r5_15 += 1;
    } while (var_r5_15 < 4U);
    var_r5_16 = 0;
    do {
        temp_r0_16 = LDP(void *, arg0 + (var_r5_16 * 4), 0x568);
        if (temp_r0_16 != NULL) {
            VCALL(temp_r0_16, 0x1E, VFn1E)(temp_r0_16, arg1);
        }
        var_r5_16 += 1;
    } while (var_r5_16 < 0x14U);
    var_r5_17 = 0;
    do {
        temp_r0_17 = LDP(void *, arg0 + (var_r5_17 * 4), 0x5B8);
        if (temp_r0_17 != NULL) {
            VCALL(temp_r0_17, 0x1E, VFn1E)(temp_r0_17, arg1);
        }
        var_r5_17 += 1;
    } while (var_r5_17 < 0x14U);
    var_r5_18 = 0;
    do {
        temp_r0_18 = LDP(void *, arg0 + (var_r5_18 * 4), 0x608);
        if (temp_r0_18 != NULL) {
            VCALL(temp_r0_18, 0x1E, VFn1E)(temp_r0_18, arg1);
        }
        var_r5_18 += 1;
    } while (var_r5_18 < 0x14U);
    var_r5_19 = 0;
    do {
        temp_r0_19 = LDP(void *, arg0 + (var_r5_19 * 4), 0x658);
        if (temp_r0_19 != NULL) {
            VCALL(temp_r0_19, 0x1E, VFn1E)(temp_r0_19, arg1);
        }
        var_r5_19 += 1;
    } while (var_r5_19 < 4U);
    var_r5_20 = 0;
    do {
        temp_r0_20 = LDP(void *, arg0 + (var_r5_20 * 4), 0x668);
        if (temp_r0_20 != NULL) {
            VCALL(temp_r0_20, 0x1E, VFn1E)(temp_r0_20, arg1);
        }
        var_r5_20 += 1;
    } while (var_r5_20 < 4U);
    var_r5_21 = 0;
    do {
        temp_r0_21 = LDP(void *, arg0 + (var_r5_21 * 4), 0x678);
        if (temp_r0_21 != NULL) {
            VCALL(temp_r0_21, 0x1E, VFn1E)(temp_r0_21, arg1);
        }
        var_r5_21 += 1;
    } while (var_r5_21 < 4U);
    var_r5_22 = 0;
    do {
        temp_r0_22 = LDP(void *, arg0 + (var_r5_22 * 4), 0x688);
        if (temp_r0_22 != NULL) {
            VCALL(temp_r0_22, 0x1E, VFn1E)(temp_r0_22, arg1);
        }
        var_r5_22 += 1;
    } while (var_r5_22 < 4U);
}
