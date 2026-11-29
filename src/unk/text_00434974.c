#include "types.h"

void setFlags_00535d70(u8 *self, u8 *arg1, s32 arg2);
s32 func_003e522c(s32, s32);
s32 func_00535ef8(u8 *, s32, s32);
s32 func_00535fa8(u8 *, s32, s32);
s32 findEntryIndex_00a2dd74(u8 *, s32);
s32 findItemById_00a2df8c(u8 *, s32);

void setVisible_00434974(u8 *arg0, s32 arg1) {
    s32 temp_r1_2;
    s32 temp_r1_4;
    s32 var_r1;
    s32 var_r1_2;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r1;
    u8 *temp_r1_3;

    temp_r1 = (*(u8 **)((u8 *)(arg0) + 0x34C));
    if (temp_r1 != NULL) {
        setFlags_00535d70(arg0, temp_r1, arg1);
        temp_r0 = (*(u8 **)((u8 *)(arg0) + 0x34C));
        temp_r1_2 = (*(s32 *)((u8 *)(temp_r0) + 0x70));
        if (arg1 != 0) {
            var_r1 = temp_r1_2 | 2;
        } else {
            var_r1 = temp_r1_2 & ~2;
        }
        (*(s32 *)((u8 *)(temp_r0) + 0x70)) = var_r1;
    }
    temp_r1_3 = (*(u8 **)((u8 *)(arg0) + 0x348));
    if (temp_r1_3 != NULL) {
        setFlags_00535d70(arg0, temp_r1_3, arg1);
        temp_r0_2 = (*(u8 **)((u8 *)(arg0) + 0x348));
        temp_r1_4 = (*(s32 *)((u8 *)(temp_r0_2) + 0x70));
        if (arg1 != 0) {
            var_r1_2 = temp_r1_4 | 2;
        } else {
            var_r1_2 = temp_r1_4 & ~2;
        }
        (*(s32 *)((u8 *)(temp_r0_2) + 0x70)) = var_r1_2;
    }
}

void func_004349e0(u8 *arg0) {
    s32 var_r0;
    s32 var_r1;
    s32 var_r1_2;
    s32 var_r1_3;
    s32 var_r1_4;
    s32 var_r1_5;
    u8 *temp_r0;
    u8 *var_r0_2;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0xF8));
    if (temp_r0 != NULL) {
        var_r1 = (*(s32 *)((u8 *)(temp_r0) + 0x18));
    } else {
        var_r1 = 0;
    }
    (*(s32 *)((u8 *)(arg0) + 0x33C)) = var_r1;
    if (temp_r0 != NULL) {
        var_r1_2 = (*(s32 *)((u8 *)(temp_r0) + 8));
    } else {
        var_r1_2 = 0;
    }
    (*(s32 *)((u8 *)(arg0) + 0x340)) = var_r1_2;
    if (temp_r0 != NULL) {
        var_r1_3 = (*(s32 *)((u8 *)(temp_r0) + 0));
    } else {
        var_r1_3 = 0;
    }
    (*(s32 *)((u8 *)(arg0) + 0x348)) = var_r1_3;
    if (temp_r0 != NULL) {
        var_r1_4 = (*(s32 *)((u8 *)(temp_r0) + 4));
    } else {
        var_r1_4 = 0;
    }
    (*(s32 *)((u8 *)(arg0) + 0x34C)) = var_r1_4;
    if (temp_r0 != NULL) {
        var_r1_5 = (*(s32 *)((u8 *)(temp_r0) + 0xC));
    } else {
        var_r1_5 = 0;
    }
    (*(s32 *)((u8 *)(arg0) + 0x344)) = var_r1_5;
    if (temp_r0 != NULL) {
        var_r0 = (*(s32 *)((u8 *)(temp_r0) + 0x1C));
    } else {
        var_r0 = 0;
    }
    (*(s32 *)((u8 *)(arg0) + 0x350)) = var_r0;
    (*(s32 *)((u8 *)(arg0) + 0x354)) = func_003e522c(var_r0, 2);
    (*(s32 *)((u8 *)(arg0) + 0x190)) = (s32) (*(s32 *)((u8 *)(arg0) + 0x33C));
    (*(s32 *)((u8 *)(arg0) + 0x290)) = func_00535ef8(arg0, 0x18, 3);
    func_00535fa8(arg0, 0x18, 0);
    (*(s32 (**)(u8 *, s32, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x98))(arg0, findItemById_00a2df8c(arg0, 0x17), 1);
    (*(s32 *)((u8 *)(arg0) + 0x364)) = findEntryIndex_00a2dd74(arg0, 9);
    (*(s32 *)((u8 *)(arg0) + 0x2B8)) = findItemById_00a2df8c(arg0, 0x19);
    (*(s32 *)((u8 *)(arg0) + 0x2BC)) = findItemById_00a2df8c(arg0, 0x15);
    (*(s32 *)((u8 *)(arg0) + 0x2C0)) = findItemById_00a2df8c(arg0, 0x16);
    (*(s32 *)((u8 *)(arg0) + 0x2C4)) = findItemById_00a2df8c(arg0, 0x17);
    (*(s32 *)((u8 *)(arg0) + 0x284)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x284)) | 0x4000);
    var_r0_2 = (*(void **)((u8 *)(arg0) + 0xF8));
    if (var_r0_2 != NULL) {
        var_r0_2 = (*(void **)((u8 *)(var_r0_2) + 0x18));
    }
    (*(void **)((u8 *)(arg0) + 0x194)) = var_r0_2;
}
