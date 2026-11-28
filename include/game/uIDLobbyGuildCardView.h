#ifndef MH3U_GAME_UIDLOBBYGUILDCARDVIEW_H
#define MH3U_GAME_UIDLOBBYGUILDCARDVIEW_H

#include "game/uIDLobbyGuildCard.h"

/* uIDLobbyGuildCardView: 0x428 bytes, parent uIDLobbyGuildCard. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct uIDLobbyGuildCardView {
    uIDLobbyGuildCard base; /* 0x000 */
    u8 unk_1F0[0x48];
    s32 field_238; /* 0x238 n=2 */
    s32 field_23C; /* 0x23C n=18 */
    s32 field_240; /* 0x240 n=3 */
    u8 unk_244[0x78];
    s32 field_2BC; /* 0x2BC n=1 */
    s32 field_2C0; /* 0x2C0 n=1 */
    s32 field_2C4; /* 0x2C4 n=1 */
    s32 field_2C8; /* 0x2C8 n=1 */
    s32 field_2CC; /* 0x2CC n=1 */
    s32 field_2D0; /* 0x2D0 n=1 */
    s32 field_2D4; /* 0x2D4 n=1 */
    s32 field_2D8; /* 0x2D8 n=1 */
    s32 field_2DC; /* 0x2DC n=1 */
    s32 field_2E0; /* 0x2E0 n=1 */
    s32 field_2E4; /* 0x2E4 n=1 */
    s32 field_2E8; /* 0x2E8 n=1 */
    s32 field_2EC; /* 0x2EC n=1 */
    s32 field_2F0; /* 0x2F0 n=1 */
    s32 field_2F4; /* 0x2F4 n=1 */
    s32 field_2F8; /* 0x2F8 n=1 */
    s32 field_2FC; /* 0x2FC n=1 */
    s32 field_300; /* 0x300 n=1 */
    s32 field_304; /* 0x304 n=1 */
    void *field_308; /* 0x308 n=9 */
    u8 unk_30C[0x1C];
    void *field_328; /* 0x328 n=3 */
    void *field_32C; /* 0x32C n=4 */
    void *field_330; /* 0x330 n=6 */
    void *field_334; /* 0x334 n=5 */
    u8 unk_338[0xB0];
    void *field_3E8; /* 0x3E8 n=4 */
    void *field_3EC; /* 0x3EC n=4 */
    u8 unk_3F0[0x24];
    void *field_414; /* 0x414 n=6 */
    void *field_418; /* 0x418 n=5 */
    u8 unk_41C[0x8];
    u8 unk_424[0x4]; /* 0x424 sub-object (address taken) */
} uIDLobbyGuildCardView;
typedef char uIDLobbyGuildCardView_size_check[sizeof(uIDLobbyGuildCardView) == 0x428 ? 1 : -1];

#endif
