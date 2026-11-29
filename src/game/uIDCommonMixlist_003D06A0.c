#include "types.h"

s32 func_00534dc8(u8 *arg0);
void uIDCockpitItem_setId(u8 *arg0, s32 arg1, s32 arg2);
s64 updateState_0054937c(u8 *arg0, f32 farg0);
extern u8 *data_00c406a0;

void uIDCommonMixlist_vf58(u8 *self) {
    s32 var_r1;
    u8 *var_r0_3;
    u8 *temp_r0;
    u8 *var_r0;
    u8 *var_r0_2;
    u8 *var_r1_10;
    u8 *var_r1_11;
    u8 *var_r1_12;
    u8 *var_r1_13;
    u8 *var_r1_14;
    u8 *var_r1_15;
    u8 *var_r1_16;
    u8 *var_r1_17;
    u8 *var_r1_18;
    u8 *var_r1_2;
    u8 *var_r1_3;
    u8 *var_r1_4;
    u8 *var_r1_5;
    u8 *var_r1_6;
    u8 *var_r1_7;
    u8 *var_r1_8;
    u8 *var_r1_9;

    updateState_0054937c(self, 0.0f);
    temp_r0 = (*(void **)((u8 *)(self) + 0xF8));
    if (temp_r0 != NULL) {
        var_r1 = (*(s32 *)((u8 *)(temp_r0) + 8));
    } else {
        var_r1 = 0;
    }
    (*(s32 *)((u8 *)(self) + 0x190)) = var_r1;
    if (temp_r0 != NULL) {
        var_r0 = (*(void **)((u8 *)(temp_r0) + 0));
    } else {
        var_r0 = NULL;
    }
    var_r1_2 = (*(void **)((u8 *)(var_r0) + 0xF4));
    if (var_r1_2 != NULL) {
        var_r1_2 = (*(void **)((u8 *)(var_r1_2) + 0x1C));
    }
    (*(void **)((u8 *)(self) + 0x20C)) = var_r1_2;
    var_r1_3 = (*(void **)((u8 *)(var_r0) + 0xF4));
    if (var_r1_3 != NULL) {
        var_r1_3 = (*(void **)((u8 *)(var_r1_3) + 0x84));
    }
    (*(void **)((u8 *)(self) + 0x210)) = var_r1_3;
    var_r1_4 = (*(void **)((u8 *)(var_r0) + 0xF4));
    if (var_r1_4 != NULL) {
        var_r1_4 = (*(void **)((u8 *)(var_r1_4) + 0x88));
    }
    (*(void **)((u8 *)(self) + 0x214)) = var_r1_4;
    var_r1_5 = (*(void **)((u8 *)(var_r0) + 0xF4));
    if (var_r1_5 != NULL) {
        var_r1_5 = (*(void **)((u8 *)(var_r1_5) + 0x34));
    }
    (*(void **)((u8 *)(self) + 0x218)) = var_r1_5;
    var_r1_6 = (*(void **)((u8 *)(var_r0) + 0xF4));
    if (var_r1_6 != NULL) {
        var_r1_6 = (*(void **)((u8 *)(var_r1_6) + 0x48));
    }
    (*(void **)((u8 *)(self) + 0x21C)) = var_r1_6;
    var_r1_7 = (*(void **)((u8 *)(var_r0) + 0xF4));
    if (var_r1_7 != NULL) {
        var_r1_7 = (*(void **)((u8 *)(var_r1_7) + 0x20));
    }
    (*(void **)((u8 *)(self) + 0x220)) = var_r1_7;
    var_r1_8 = (*(void **)((u8 *)(var_r0) + 0xF4));
    if (var_r1_8 != NULL) {
        var_r1_8 = (*(void **)((u8 *)(var_r1_8) + 0x24));
    }
    (*(void **)((u8 *)(self) + 0x224)) = var_r1_8;
    var_r1_9 = (*(void **)((u8 *)(var_r0) + 0xF4));
    if (var_r1_9 != NULL) {
        var_r1_9 = (*(void **)((u8 *)(var_r1_9) + 0x38));
    }
    (*(void **)((u8 *)(self) + 0x228)) = var_r1_9;
    var_r1_10 = (*(void **)((u8 *)(var_r0) + 0xF4));
    if (var_r1_10 != NULL) {
        var_r1_10 = (*(void **)((u8 *)(var_r1_10) + 0x3C));
    }
    (*(void **)((u8 *)(self) + 0x22C)) = var_r1_10;
    var_r1_11 = (*(void **)((u8 *)(var_r0) + 0xF4));
    if (var_r1_11 != NULL) {
        var_r1_11 = (*(void **)((u8 *)(var_r1_11) + 0x4C));
    }
    (*(void **)((u8 *)(self) + 0x230)) = var_r1_11;
    var_r1_12 = (*(void **)((u8 *)(var_r0) + 0xF4));
    if (var_r1_12 != NULL) {
        var_r1_12 = (*(void **)((u8 *)(var_r1_12) + 0x50));
    }
    (*(void **)((u8 *)(self) + 0x234)) = var_r1_12;
    var_r1_13 = (*(void **)((u8 *)(var_r0) + 0xF4));
    if (var_r1_13 != NULL) {
        var_r1_13 = (*(void **)((u8 *)(var_r1_13) + 0x58));
    }
    (*(void **)((u8 *)(self) + 0x238)) = var_r1_13;
    var_r1_14 = (*(void **)((u8 *)(var_r0) + 0xF4));
    if (var_r1_14 != NULL) {
        var_r1_14 = (*(void **)((u8 *)(var_r1_14) + 0x60));
    }
    (*(void **)((u8 *)(self) + 0x23C)) = var_r1_14;
    var_r1_15 = (*(void **)((u8 *)(var_r0) + 0xF4));
    if (var_r1_15 != NULL) {
        var_r1_15 = (*(void **)((u8 *)(var_r1_15) + 0x64));
    }
    (*(void **)((u8 *)(self) + 0x240)) = var_r1_15;
    var_r1_16 = (*(void **)((u8 *)(var_r0) + 0xF4));
    if (var_r1_16 != NULL) {
        var_r1_16 = (*(void **)((u8 *)(var_r1_16) + 0x68));
    }
    (*(void **)((u8 *)(self) + 0x244)) = var_r1_16;
    var_r1_17 = (*(void **)((u8 *)(var_r0) + 0xF4));
    if (var_r1_17 != NULL) {
        var_r1_17 = (*(void **)((u8 *)(var_r1_17) + 0x6C));
    }
    (*(void **)((u8 *)(self) + 0x248)) = var_r1_17;
    var_r1_18 = (*(void **)((u8 *)(var_r0) + 0xF4));
    if (var_r1_18 != NULL) {
        var_r1_18 = (*(void **)((u8 *)(var_r1_18) + 0x78));
    }
    (*(void **)((u8 *)(self) + 0x24C)) = var_r1_18;
    var_r0_2 = (*(void **)((u8 *)(var_r0) + 0xF4));
    if (var_r0_2 != NULL) {
        var_r0_2 = (*(void **)((u8 *)(var_r0_2) + 0x70));
    }
    (*(void **)((u8 *)(self) + 0x250)) = var_r0_2;
    if ((u32) (*(u32 *)((u8 *)(self) + 0x100)) > 1U) {
        var_r0_3 = (*(u8 **)((u8 *)((*(void **)((u8 *)(self) + 0x10C))) + 4));
    } else {
        var_r0_3 = NULL;
    }
    (*(u8 **)((u8 *)(self) + 0x208)) = var_r0_3;
    if (var_r0_3 != NULL) {
        uIDCockpitItem_setId(var_r0_3, 0, 0);
    }
    (*(s32 *)((u8 *)(self) + 0x254)) = func_00534dc8(data_00c406a0);
    (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(self) + 0))) + 0xD8))(self);
}
