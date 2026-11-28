#ifndef MH3U_GAME_UIDLOBBYGUILDCARDEDIT_H
#define MH3U_GAME_UIDLOBBYGUILDCARDEDIT_H

#include "game/uIDLobbyGuildCard.h"

/* uIDLobbyGuildCardEdit: 0x3D8 bytes, parent uIDLobbyGuildCard. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct uIDLobbyGuildCardEdit {
    uIDLobbyGuildCard base; /* 0x000 */
    u8 unk_1F0[0x48]; /* 0x1F0 sub-object (address taken) */
    s32 field_238; /* 0x238 n=4 */
    u8 field_23C; /* 0x23C n=3 */
    s8 field_23D; /* 0x23D n=9 */
    s8 field_23E; /* 0x23E n=4 */
    u8 unk_23F[0x1];
    s32 field_240; /* 0x240 n=6 */
    u8 unk_244[0x4];
    s32 field_248; /* 0x248 n=3 */
    u8 unk_24C[0x50];
    void *field_29C; /* 0x29C n=5 */
    u8 unk_2A0[0x8];
    s32 field_2A8; /* 0x2A8 n=1 */
    s32 field_2AC; /* 0x2AC n=1 */
    s32 field_2B0; /* 0x2B0 n=1 */
    s32 field_2B4; /* 0x2B4 n=1 */
    s32 field_2B8; /* 0x2B8 n=1 */
    s32 field_2BC; /* 0x2BC n=1 */
    s32 field_2C0; /* 0x2C0 n=1 */
    s32 field_2C4; /* 0x2C4 n=1 */
    s32 field_2C8; /* 0x2C8 n=1 */
    s32 field_2CC; /* 0x2CC n=1 */
    s32 field_2D0; /* 0x2D0 n=1 */
    s32 field_2D4; /* 0x2D4 n=1 */
    s32 field_2D8; /* 0x2D8 n=1 */
    s32 field_2DC; /* 0x2DC n=1 */
    s32 field_2E0; /* 0x2E0 n=3 */
    s32 field_2E4; /* 0x2E4 n=2 */
    s32 field_2E8; /* 0x2E8 n=2 */
    s32 field_2EC; /* 0x2EC n=1 */
    s32 field_2F0; /* 0x2F0 n=1 */
    s32 field_2F4; /* 0x2F4 n=1 */
    s32 field_2F8; /* 0x2F8 n=1 */
    s32 field_2FC; /* 0x2FC n=1 */
    s32 field_300; /* 0x300 n=1 */
    s32 field_304; /* 0x304 n=1 addr-taken */
    s32 field_308; /* 0x308 n=1 */
    s32 field_30C; /* 0x30C n=1 */
    s32 field_310; /* 0x310 n=1 */
    s32 field_314; /* 0x314 n=1 */
    s32 field_318; /* 0x318 n=1 */
    s32 field_31C; /* 0x31C n=1 */
    s32 field_320; /* 0x320 n=1 */
    s32 field_324; /* 0x324 n=3 */
    s32 field_328; /* 0x328 n=1 */
    s32 field_32C; /* 0x32C n=1 */
    u8 unk_330[0x5C];
    s32 field_38C; /* 0x38C n=3 */
    void *field_390; /* 0x390 n=4 */
    u8 unk_394[0x44]; /* 0x394 sub-object (address taken) */
} uIDLobbyGuildCardEdit;
typedef char uIDLobbyGuildCardEdit_size_check[sizeof(uIDLobbyGuildCardEdit) == 0x3D8 ? 1 : -1];

#endif
