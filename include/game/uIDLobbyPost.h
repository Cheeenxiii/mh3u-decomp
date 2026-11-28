#ifndef MH3U_GAME_UIDLOBBYPOST_H
#define MH3U_GAME_UIDLOBBYPOST_H

#include "game/uIDLBase.h"

/* uIDLobbyPost: 0x3C8 bytes, parent uIDLBase. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct uIDLobbyPost {
    uIDLBase base; /* 0x000 */
    void *field_1E8; /* 0x1E8 n=2 */
    void *field_1EC; /* 0x1EC n=2 */
    void *field_1F0; /* 0x1F0 n=1 */
    u8 unk_1F4[0x18];
    void *field_20C; /* 0x20C n=2 */
    void *field_210; /* 0x210 n=2 */
    void *field_214; /* 0x214 n=1 */
    void *field_218; /* 0x218 n=1 */
    s32 field_21C; /* 0x21C n=1 */
    s32 field_220; /* 0x220 n=1 */
    s32 field_224; /* 0x224 n=2 */
    s32 field_228; /* 0x228 n=1 */
    s32 field_22C; /* 0x22C n=1 */
    s32 field_230; /* 0x230 n=1 */
    u8 unk_234[0xC];
    void *field_240; /* 0x240 n=1 */
    void *field_244; /* 0x244 n=1 */
    void *field_248; /* 0x248 n=2 */
    u8 unk_24C[0x4];
    s32 field_250; /* 0x250 n=1 */
    s32 field_254; /* 0x254 n=1 */
    u8 unk_258[0xC];
    s32 field_264; /* 0x264 n=1 */
    s32 field_268; /* 0x268 n=1 */
    s32 field_26C; /* 0x26C n=1 */
    u8 unk_270[0x4];
    s32 field_274; /* 0x274 n=1 */
    s32 field_278; /* 0x278 n=1 */
    u8 unk_27C[0x20];
    s32 field_29C; /* 0x29C n=1 */
    s32 field_2A0; /* 0x2A0 n=1 */
    s32 field_2A4; /* 0x2A4 n=1 */
    s32 field_2A8; /* 0x2A8 n=1 */
    s32 field_2AC; /* 0x2AC n=1 */
    s32 field_2B0; /* 0x2B0 n=1 */
    s32 field_2B4; /* 0x2B4 n=2 */
    s32 field_2B8; /* 0x2B8 n=1 */
    void *field_2BC; /* 0x2BC n=2 */
    s32 field_2C0; /* 0x2C0 n=1 */
    u8 unk_2C4[0x48];
    s32 field_30C; /* 0x30C n=2 */
    s32 field_310; /* 0x310 n=2 */
    s32 field_314; /* 0x314 n=1 */
    s32 field_318; /* 0x318 n=1 */
    u8 unk_31C[0x4];
    u8 unk_320[0x48]; /* 0x320 sub-object (address taken) */
    u8 unk_368[0x40]; /* 0x368 sub-object (address taken) */
    u8 field_3A8; /* 0x3A8 n=4 */
    u8 unk_3A9[0x3];
    void *field_3AC; /* 0x3AC n=4 */
    u8 unk_3B0[0x8];
    s32 field_3B8; /* 0x3B8 n=1 */
    u8 unk_3BC[0x4];
    u8 field_3C0; /* 0x3C0 n=1 */
    u8 field_3C1; /* 0x3C1 n=1 */
    u8 field_3C2; /* 0x3C2 n=1 */
    u8 field_3C3; /* 0x3C3 n=1 */
    u8 unk_3C4[0x4];
} uIDLobbyPost;
typedef char uIDLobbyPost_size_check[sizeof(uIDLobbyPost) == 0x3C8 ? 1 : -1];

#endif
