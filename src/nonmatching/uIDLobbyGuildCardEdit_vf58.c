/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uIDLobbyGuildCardEdit.h"

s32 uIDLobbyGuildCardEdit_setEditMode(u8 *, s32, s32, s32 *);
s32 uIDLobbyGuildCardEdit_setupGuildCardData(u8 *, s32 *, s32, s32);
s32 updateState_0054937c(u8 *, f32);

void uIDLobbyGuildCardEdit_vf58(u8 *arg0) {
    u32 count;
    s32 value;
    s32 *data;
    s32 *table;

    updateState_0054937c(arg0, 0.0f);

    count = *(u32 *)(arg0 + 0x100);
    if (count > 0U) {
        value = **(s32 **)(arg0 + 0x10C);
    } else {
        value = 0;
    }
    *(s32 *)(arg0 + 0x2A8) = value;

    if (count > 1U) {
        value = *(s32 *)(*(s32 *volatile *)(arg0 + 0x10C) + 1);
    } else {
        value = 0;
    }
    *(s32 *)(arg0 + 0x2AC) = value;

    if (count > 2U) {
        value = *(s32 *)(*(s32 *volatile *)(arg0 + 0x10C) + 2);
    } else {
        value = 0;
    }
    *(s32 *)(arg0 + 0x2B0) = value;

    if (count > 3U) {
        value = *(s32 *)(*(s32 *volatile *)(arg0 + 0x10C) + 3);
    } else {
        value = 0;
    }
    *(s32 *)(arg0 + 0x2B4) = value;

    if (count > 4U) {
        value = *(s32 *)(*(s32 *volatile *)(arg0 + 0x10C) + 4);
    } else {
        value = 0;
    }
    *(s32 *)(arg0 + 0x2B8) = value;

    if (count > 5U) {
        value = *(s32 *)(*(s32 *volatile *)(arg0 + 0x10C) + 5);
    } else {
        value = 0;
    }
    *(s32 *)(arg0 + 0x2BC) = value;

    if (count > 6U) {
        value = *(s32 *)(*(s32 *volatile *)(arg0 + 0x10C) + 6);
    } else {
        value = 0;
    }
    *(s32 *)(arg0 + 0x2C0) = value;

    if (count > 7U) {
        value = *(s32 *)(*(s32 *volatile *)(arg0 + 0x10C) + 7);
    } else {
        value = 0;
    }
    *(s32 *)(arg0 + 0x2C4) = value;

    if (count > 8U) {
        value = *(s32 *)(*(s32 *volatile *)(arg0 + 0x10C) + 8);
    } else {
        value = 0;
    }
    *(s32 *)(arg0 + 0x2C8) = value;

    if (count > 9U) {
        value = *(s32 *)(*(s32 *volatile *)(arg0 + 0x10C) + 9);
    } else {
        value = 0;
    }
    *(s32 *)(arg0 + 0x2CC) = value;

    if (count > 10U) {
        value = *(s32 *)(*(s32 *volatile *)(arg0 + 0x10C) + 10);
    } else {
        value = 0;
    }
    *(s32 *)(arg0 + 0x2D0) = value;

    if (count > 11U) {
        value = *(s32 *)(*(s32 *volatile *)(arg0 + 0x10C) + 11);
    } else {
        value = 0;
    }
    *(s32 *)(arg0 + 0x2D4) = value;

    if (count > 12U) {
        value = *(s32 *)(*(s32 *volatile *)(arg0 + 0x10C) + 12);
    } else {
        value = 0;
    }
    *(s32 *)(arg0 + 0x2D8) = value;

    if (count > 13U) {
        value = *(s32 *)(*(s32 *volatile *)(arg0 + 0x10C) + 13);
    } else {
        value = 0;
    }
    *(s32 *)(arg0 + 0x2DC) = value;

    if (count > 15U) {
        value = *(s32 *)(*(s32 *volatile *)(arg0 + 0x10C) + 15);
    } else {
        value = 0;
    }
    *(s32 *)(arg0 + 0x2E0) = value;

    if (count > 17U) {
        value = *(s32 *)(*(s32 *volatile *)(arg0 + 0x10C) + 17);
    } else {
        value = 0;
    }
    *(s32 *)(arg0 + 0x2E4) = value;

    if (count > 16U) {
        value = *(s32 *)(*(s32 *volatile *)(arg0 + 0x10C) + 16);
    } else {
        value = 0;
    }
    *(s32 *)(arg0 + 0x2E8) = value;

    *(s32 *)(arg0 + 0x2EC) = 0x15;
    *(s32 *)(arg0 + 0x2F0) = 0x1E;
    *(s32 *)(arg0 + 0x2F4) = 0x1F;
    *(s32 *)(arg0 + 0x2F8) = 0x20;
    *(s32 *)(arg0 + 0x2FC) = 0x21;
    *(s32 *)(arg0 + 0x300) = 0x23;
    *(s32 *)(arg0 + 0x314) = 0x2A;
    *(s32 *)(arg0 + 0x318) = 0x2B;

    table = (s32 *)(arg0 + 0x31C);
    table[0] = 0x2C;
    table[1] = 0x2D;
    table[2] = 0x2F;
    table[3] = 0x38;
    table[4] = 0x39;

    table = (s32 *)(arg0 + 0x304);
    table[0] = 0x26;
    table[1] = 0x27;
    table[2] = 0x28;
    table[3] = 0x29;

    uIDLobbyGuildCardEdit_setupGuildCardData(
        arg0, (s32 *)(arg0 + 0x304), 0x2D, 0x2F);

    data = *(s32 **)(arg0 + 0xF8);
    *(s32 *)(arg0 + 0x194) = data != 0 ? data[0x78 / 4] : 0;

    uIDLobbyGuildCardEdit_setEditMode(arg0, 0, 1, (s32 *)0x2F);
    *(s8 *)(arg0 + 0x1EF) = 1;
    *(s8 *)(arg0 + 0x1EE) = 1;
    *(s8 *)(arg0 + 0x1ED) = 1;
}
