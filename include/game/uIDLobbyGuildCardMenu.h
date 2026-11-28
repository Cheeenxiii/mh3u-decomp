#ifndef MH3U_GAME_UIDLOBBYGUILDCARDMENU_H
#define MH3U_GAME_UIDLOBBYGUILDCARDMENU_H

#include "game/uIDLBase.h"

/* uIDLobbyGuildCardMenu: 0x248 bytes, parent uIDLBase. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct uIDLobbyGuildCardMenu {
    uIDLBase base; /* 0x000 */
    void *field_1E8; /* 0x1E8 n=3 */
    s32 field_1EC; /* 0x1EC n=1 */
    u8 unk_1F0[0xC];
    void *field_1FC; /* 0x1FC n=1 */
    s32 field_200; /* 0x200 n=1 */
    s32 field_204; /* 0x204 n=1 */
    u8 unk_208[0x8];
    void *field_210; /* 0x210 n=2 */
    void *field_214; /* 0x214 n=2 */
    s32 field_218; /* 0x218 n=1 */
    s32 field_21C; /* 0x21C n=1 */
    s32 field_220; /* 0x220 n=1 */
    s32 field_224; /* 0x224 n=1 */
    s32 field_228; /* 0x228 n=1 */
    s32 field_22C; /* 0x22C n=1 */
    s32 field_230; /* 0x230 n=1 */
    s32 field_234; /* 0x234 n=1 */
    void *field_238; /* 0x238 n=4 */
    void *field_23C; /* 0x23C n=4 */
    u8 field_240; /* 0x240 n=4 */
    u8 field_241; /* 0x241 n=7 */
    u8 field_242; /* 0x242 n=4 */
    u8 field_243; /* 0x243 n=2 */
    u8 unk_244[0x4];
} uIDLobbyGuildCardMenu;
typedef char uIDLobbyGuildCardMenu_size_check[sizeof(uIDLobbyGuildCardMenu) == 0x248 ? 1 : -1];

#endif
