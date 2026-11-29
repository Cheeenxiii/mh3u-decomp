#include "types.h"
#include "ptr.h"

u8 *func_00974308();
extern s32 uIDLobbyChachaRoot_vftable;

void func_0041a7e8(void)
{
}

typedef s32 VFn36(void *);
void releaseObjects_0041a7ec(u8 *arg0) {
    u32 var_r4;
    u32 var_r4_2;
    void **temp_r0;
    void **temp_r0_10;
    void **temp_r0_11;
    void **temp_r0_2;
    void **temp_r0_3;
    void **temp_r0_4;
    void **temp_r0_5;
    void **temp_r0_6;
    void **temp_r0_7;
    void **temp_r0_8;
    void **temp_r0_9;

    temp_r0 = LDP(void *, arg0, 0x1E8);
    if (temp_r0 != NULL) {
        VCALL(temp_r0, 0x36, VFn36)(temp_r0);
    }
    temp_r0_2 = LDP(void *, arg0, 0x1EC);
    if (temp_r0_2 != NULL) {
        VCALL(temp_r0_2, 0x36, VFn36)(temp_r0_2);
    }
    temp_r0_3 = LDP(void *, arg0, 0x1F0);
    if (temp_r0_3 != NULL) {
        VCALL(temp_r0_3, 0x36, VFn36)(temp_r0_3);
    }
    temp_r0_4 = LDP(void *, arg0, 0x1F4);
    if (temp_r0_4 != NULL) {
        VCALL(temp_r0_4, 0x36, VFn36)(temp_r0_4);
    }
    temp_r0_5 = LDP(void *, arg0, 0x1F8);
    if (temp_r0_5 != NULL) {
        VCALL(temp_r0_5, 0x36, VFn36)(temp_r0_5);
    }
    temp_r0_6 = LDP(void *, arg0, 0x1FC);
    if (temp_r0_6 != NULL) {
        VCALL(temp_r0_6, 0x36, VFn36)(temp_r0_6);
    }
    temp_r0_7 = LDP(void *, arg0, 0x200);
    if (temp_r0_7 != NULL) {
        VCALL(temp_r0_7, 0x36, VFn36)(temp_r0_7);
    }
    temp_r0_8 = LDP(void *, arg0, 0x204);
    if (temp_r0_8 != NULL) {
        VCALL(temp_r0_8, 0x36, VFn36)(temp_r0_8);
    }
    temp_r0_9 = LDP(void *, arg0, 0x240);
    if (temp_r0_9 != NULL) {
        VCALL(temp_r0_9, 0x36, VFn36)(temp_r0_9);
    }
    var_r4 = 0;
    do {
        temp_r0_10 = LDP(void *, arg0 + (var_r4 * 4), 0x228);
        if (temp_r0_10 != NULL) {
            VCALL(temp_r0_10, 0x36, VFn36)(temp_r0_10);
        }
        var_r4 += 1;
    } while (var_r4 < 6U);
    var_r4_2 = 0;
    do {
        temp_r0_11 = LDP(void *, arg0 + (var_r4_2 * 4), 0x208);
        if (temp_r0_11 != NULL) {
            VCALL(temp_r0_11, 0x36, VFn36)(temp_r0_11);
        }
        var_r4_2 += 1;
    } while (var_r4_2 < 8U);
}

void init_0041a928(void) {
    u8 *temp_r0;

    temp_r0 = func_00974308();
    LD(s32, temp_r0, 0x1E8) = 0;
    LDP(s32, temp_r0, 0) = &uIDLobbyChachaRoot_vftable;
    LD(s32, temp_r0, 0x1EC) = 0;
    LD(s32, temp_r0, 0x1F0) = 0;
    LD(s32, temp_r0, 0x1F4) = 0;
    LD(s32, temp_r0, 0x1F8) = 0;
    LD(s32, temp_r0, 0x1FC) = 0;
    LD(s32, temp_r0, 0x200) = 0;
    LD(s32, temp_r0, 0x204) = 0;
    LD(s32, temp_r0, 0x240) = 0;
    LD(s32, temp_r0, 0x228) = 0;
    LD(s32, temp_r0, 0x22C) = 0;
    LD(s32, temp_r0, 0x230) = 0;
    LD(s32, temp_r0, 0x234) = 0;
    LD(s32, temp_r0, 0x238) = 0;
    LD(s32, temp_r0, 0x23C) = 0;
    LD(s32, temp_r0, 0x208) = 0;
    LD(s32, temp_r0, 0x20C) = 0;
    LD(s32, temp_r0, 0x210) = 0;
    LD(s32, temp_r0, 0x214) = 0;
    LD(s32, temp_r0, 0x218) = 0;
    LD(s32, temp_r0, 0x21C) = 0;
    LD(s32, temp_r0, 0x220) = 0;
    LD(s32, temp_r0, 0x224) = 0;
}
