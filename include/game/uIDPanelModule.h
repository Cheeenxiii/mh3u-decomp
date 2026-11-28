#ifndef MH3U_GAME_UIDPANELMODULE_H
#define MH3U_GAME_UIDPANELMODULE_H

#include "game/uIDPanel.h"

/* uIDPanelModule: 0xC98 bytes, parent uIDPanel. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct uIDPanelModule {
    uIDPanel base; /* 0x000 */
    s32 field_298; /* 0x298 n=1 */
    u8 unk_29C[0x14];
    s16 field_2B0; /* 0x2B0 n=2 */
    u16 field_2B2; /* 0x2B2 n=3 */
    u8 unk_2B4[0xC];
    s32 field_2C0; /* 0x2C0 n=1 addr-taken */
    s32 field_2C4; /* 0x2C4 n=1 */
    s32 field_2C8; /* 0x2C8 n=1 */
    s32 field_2CC; /* 0x2CC n=1 */
    s32 field_2D0; /* 0x2D0 n=1 addr-taken */
    s32 field_2D4; /* 0x2D4 n=1 */
    s32 field_2D8; /* 0x2D8 n=1 */
    s32 field_2DC; /* 0x2DC n=1 */
    u8 field_2E0; /* 0x2E0 n=1 */
    u8 field_2E1; /* 0x2E1 n=1 */
    u8 field_2E2; /* 0x2E2 n=2 */
    s8 field_2E3; /* 0x2E3 n=1 */
    u8 field_2E4; /* 0x2E4 n=2 */
    u8 unk_2E5[0x1];
    u16 field_2E6; /* 0x2E6 n=1 */
    s32 field_2E8; /* 0x2E8 n=3 */
    u8 unk_2EC[0x4];
    void *field_2F0; /* 0x2F0 n=4 */
    void *field_2F4; /* 0x2F4 n=3 */
    void *field_2F8; /* 0x2F8 n=7 */
    u8 unk_2FC[0x4C];
    s32 field_348; /* 0x348 n=2 */
    u8 unk_34C[0x20];
    void *field_36C; /* 0x36C n=1 */
    void *field_370; /* 0x370 n=1 */
    void *field_374; /* 0x374 n=1 */
    u8 unk_378[0x40];
    s32 field_3B8; /* 0x3B8 n=1 */
    s32 field_3BC; /* 0x3BC n=1 */
    s32 field_3C0; /* 0x3C0 n=1 */
    u8 unk_3C4[0x8];
    void *field_3CC; /* 0x3CC n=1 */
    u8 unk_3D0[0x4];
    void *field_3D4; /* 0x3D4 n=3 */
    void *field_3D8; /* 0x3D8 n=2 */
    u8 unk_3DC[0x34];
    s32 field_410; /* 0x410 n=1 */
    s32 field_414; /* 0x414 n=1 */
    u8 unk_418[0x8];
    s32 field_420; /* 0x420 n=1 */
    u8 unk_424[0x20];
    s32 field_444; /* 0x444 n=1 */
    s32 field_448; /* 0x448 n=1 */
    s32 field_44C; /* 0x44C n=1 */
    s32 field_450; /* 0x450 n=2 */
    u8 unk_454[0x4];
    s32 field_458; /* 0x458 n=1 */
    u8 unk_45C[0x4];
    u8 unk_460[0x5A0]; /* 0x460 sub-object (address taken) */
    s32 field_A00; /* 0xA00 n=2 */
    s32 field_A04; /* 0xA04 n=1 */
    s32 field_A08; /* 0xA08 n=1 */
    u8 unk_A0C[0x44];
    s32 field_A50; /* 0xA50 n=1 */
    s32 field_A54; /* 0xA54 n=1 */
    s32 field_A58; /* 0xA58 n=1 */
    s32 field_A5C; /* 0xA5C n=1 */
    s32 field_A60; /* 0xA60 n=1 */
    s32 field_A64; /* 0xA64 n=1 */
    u8 unk_A68[0x8];
    s16 field_A70; /* 0xA70 n=1 */
    u8 field_A72; /* 0xA72 n=2 */
    u8 field_A73; /* 0xA73 n=1 */
    u8 field_A74; /* 0xA74 n=1 */
    u8 unk_A75[0x3];
    s32 field_A78; /* 0xA78 n=1 */
    s32 field_A7C; /* 0xA7C n=1 */
    s32 field_A80; /* 0xA80 n=1 */
    s32 field_A84; /* 0xA84 n=1 */
    s32 field_A88; /* 0xA88 n=1 */
    u8 unk_A8C[0x10];
    s32 field_A9C; /* 0xA9C n=1 */
    s32 field_AA0; /* 0xAA0 n=1 */
    s32 field_AA4; /* 0xAA4 n=1 */
    s32 field_AA8; /* 0xAA8 n=1 */
    s32 field_AAC; /* 0xAAC n=1 */
    s32 field_AB0; /* 0xAB0 n=1 */
    s32 field_AB4; /* 0xAB4 n=1 */
    s32 field_AB8; /* 0xAB8 n=1 */
    u8 unk_ABC[0x3D];
    u8 field_AF9; /* 0xAF9 n=1 */
    u8 unk_AFA[0x2];
    s32 field_AFC; /* 0xAFC n=1 */
    u8 unk_B00[0x8];
    u8 field_B08; /* 0xB08 n=1 */
    u8 unk_B09[0x187];
    s32 field_C90; /* 0xC90 n=1 */
    u8 unk_C94[0x4];
} uIDPanelModule;
typedef char uIDPanelModule_size_check[sizeof(uIDPanelModule) == 0xC98 ? 1 : -1];

#endif
