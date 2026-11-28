/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 uIDLobbyGuildCardView_updateText(u8 *);

void uIDLobbyGuildCardView_vf58(u8 *arg0) {
    s32 (*var_r1_20)(u8 *);
    s32 var_r0;
    s32 var_r1;
    s32 var_r1_10;
    s32 var_r1_11;
    s32 var_r1_12;
    s32 var_r1_13;
    s32 var_r1_14;
    s32 var_r1_15;
    s32 var_r1_16;
    s32 var_r1_17;
    s32 var_r1_18;
    s32 var_r1_19;
    s32 var_r1_2;
    s32 var_r1_3;
    s32 var_r1_4;
    s32 var_r1_5;
    s32 var_r1_6;
    s32 var_r1_7;
    s32 var_r1_8;
    s32 var_r1_9;
    u32 temp_r0;
    u8 *temp_r0_2;

    temp_r0 = (*(u32 *)((u8 *)(arg0) + 0x100));
    if (temp_r0 > 0U) {
        var_r1 = (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x10C))) + 0));
    } else {
        var_r1 = 0;
    }
    (*(s32 *)((u8 *)(arg0) + 0x238)) = var_r1;
    if (temp_r0 > 8U) {
        var_r1_2 = (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x10C))) + 0x20));
    } else {
        var_r1_2 = 0;
    }
    (*(s32 *)((u8 *)(arg0) + 0x2BC)) = var_r1_2;
    if (temp_r0 > 9U) {
        var_r1_3 = (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x10C))) + 0x24));
    } else {
        var_r1_3 = 0;
    }
    (*(s32 *)((u8 *)(arg0) + 0x2C0)) = var_r1_3;
    if (temp_r0 > 0xAU) {
        var_r1_4 = (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x10C))) + 0x28));
    } else {
        var_r1_4 = 0;
    }
    (*(s32 *)((u8 *)(arg0) + 0x2C4)) = var_r1_4;
    if (temp_r0 > 0xBU) {
        var_r1_5 = (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x10C))) + 0x2C));
    } else {
        var_r1_5 = 0;
    }
    (*(s32 *)((u8 *)(arg0) + 0x2C8)) = var_r1_5;
    if (temp_r0 > 0xCU) {
        var_r1_6 = (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x10C))) + 0x30));
    } else {
        var_r1_6 = 0;
    }
    (*(s32 *)((u8 *)(arg0) + 0x2CC)) = var_r1_6;
    if (temp_r0 > 0xDU) {
        var_r1_7 = (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x10C))) + 0x34));
    } else {
        var_r1_7 = 0;
    }
    (*(s32 *)((u8 *)(arg0) + 0x2D0)) = var_r1_7;
    if (temp_r0 > 0xEU) {
        var_r1_8 = (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x10C))) + 0x38));
    } else {
        var_r1_8 = 0;
    }
    (*(s32 *)((u8 *)(arg0) + 0x2D4)) = var_r1_8;
    if (temp_r0 > 0xFU) {
        var_r1_9 = (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x10C))) + 0x3C));
    } else {
        var_r1_9 = 0;
    }
    (*(s32 *)((u8 *)(arg0) + 0x2D8)) = var_r1_9;
    if (temp_r0 > 1U) {
        var_r1_10 = (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x10C))) + 4));
    } else {
        var_r1_10 = 0;
    }
    (*(s32 *)((u8 *)(arg0) + 0x2DC)) = var_r1_10;
    if (temp_r0 > 2U) {
        var_r1_11 = (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x10C))) + 8));
    } else {
        var_r1_11 = 0;
    }
    (*(s32 *)((u8 *)(arg0) + 0x2E0)) = var_r1_11;
    if (temp_r0 > 3U) {
        var_r1_12 = (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x10C))) + 0xC));
    } else {
        var_r1_12 = 0;
    }
    (*(s32 *)((u8 *)(arg0) + 0x2E4)) = var_r1_12;
    if (temp_r0 > 4U) {
        var_r1_13 = (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x10C))) + 0x10));
    } else {
        var_r1_13 = 0;
    }
    (*(s32 *)((u8 *)(arg0) + 0x2E8)) = var_r1_13;
    if (temp_r0 > 5U) {
        var_r1_14 = (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x10C))) + 0x14));
    } else {
        var_r1_14 = 0;
    }
    (*(s32 *)((u8 *)(arg0) + 0x2EC)) = var_r1_14;
    if (temp_r0 > 6U) {
        var_r1_15 = (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x10C))) + 0x18));
    } else {
        var_r1_15 = 0;
    }
    (*(s32 *)((u8 *)(arg0) + 0x2F0)) = var_r1_15;
    if (temp_r0 > 7U) {
        var_r1_16 = (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x10C))) + 0x1C));
    } else {
        var_r1_16 = 0;
    }
    (*(s32 *)((u8 *)(arg0) + 0x2F4)) = var_r1_16;
    if (temp_r0 > 0x10U) {
        var_r1_17 = (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x10C))) + 0x40));
    } else {
        var_r1_17 = 0;
    }
    (*(s32 *)((u8 *)(arg0) + 0x2F8)) = var_r1_17;
    if (temp_r0 > 0x11U) {
        var_r1_18 = (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x10C))) + 0x44));
    } else {
        var_r1_18 = 0;
    }
    (*(s32 *)((u8 *)(arg0) + 0x2FC)) = var_r1_18;
    if (temp_r0 > 0x12U) {
        var_r1_19 = (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x10C))) + 0x48));
    } else {
        var_r1_19 = 0;
    }
    (*(s32 *)((u8 *)(arg0) + 0x300)) = var_r1_19;
    if (temp_r0 > 0x13U) {
        var_r0 = (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x10C))) + 0x4C));
    } else {
        var_r0 = 0;
    }
    (*(s32 *)((u8 *)(arg0) + 0x304)) = var_r0;
    uIDLobbyGuildCardView_updateText(arg0);
    (*(s8 *)((u8 *)(arg0) + 0x1ED)) = 1;
    (*(s8 *)((u8 *)(arg0) + 0x1EE)) = 1;
    (*(s8 *)((u8 *)(arg0) + 0x1EF)) = 1;
    temp_r0_2 = (*(void **)((u8 *)(arg0) + 0));
    if ((*(u8 *)((u8 *)(arg0) + 0x1EC)) != 0) {
        var_r1_20 = (*(s32 (**)(u8 *))((u8 *)(temp_r0_2) + 0xD4));
    } else {
        var_r1_20 = (*(s32 (**)(u8 *))((u8 *)(temp_r0_2) + 0xD8));
    }
    var_r1_20(arg0);
}
