#ifndef MH3U_GAME_UIDPANELCUSTOM_H
#define MH3U_GAME_UIDPANELCUSTOM_H

#include "game/uIDPanel.h"

/* uIDPanelCustom: 0xA70 bytes, parent uIDPanel. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct uIDPanelCustom {
    uIDPanel base; /* 0x000 */
    u8 unk_298[0x4];
    void *field_29C; /* 0x29C n=1 */
    u8 unk_2A0[0x10];
    void *field_2B0; /* 0x2B0 n=2 */
    void *field_2B4; /* 0x2B4 n=1 */
    u8 unk_2B8[0x1C];
    void *field_2D4; /* 0x2D4 n=1 */
    void *field_2D8; /* 0x2D8 n=2 */
    void *field_2DC; /* 0x2DC n=2 */
    void *field_2E0; /* 0x2E0 n=1 */
    void *field_2E4; /* 0x2E4 n=1 */
    void *field_2E8; /* 0x2E8 n=1 */
    void *field_2EC; /* 0x2EC n=1 */
    void *field_2F0; /* 0x2F0 n=1 */
    void *field_2F4; /* 0x2F4 n=1 */
    void *field_2F8; /* 0x2F8 n=1 */
    u8 unk_2FC[0x4];
    void *field_300; /* 0x300 n=1 */
    void *field_304; /* 0x304 n=1 */
    void *field_308; /* 0x308 n=1 */
    void *field_30C; /* 0x30C n=2 */
    void *field_310; /* 0x310 n=3 */
    void *field_314; /* 0x314 n=7 */
    void *field_318; /* 0x318 n=4 */
    s32 field_31C; /* 0x31C n=2 */
    s32 field_320; /* 0x320 n=2 */
    s32 field_324; /* 0x324 n=1 */
    s32 field_328; /* 0x328 n=1 */
    s32 field_32C; /* 0x32C n=1 */
    s32 field_330; /* 0x330 n=1 */
    s32 field_334; /* 0x334 n=1 */
    s32 field_338; /* 0x338 n=1 */
    u8 unk_33C[0x70];
    s32 field_3AC; /* 0x3AC n=1 */
    u8 unk_3B0[0x30];
    s32 field_3E0; /* 0x3E0 n=3 */
    s32 field_3E4; /* 0x3E4 n=1 */
    s32 field_3E8; /* 0x3E8 n=1 */
    s32 field_3EC; /* 0x3EC n=1 */
    s32 field_3F0; /* 0x3F0 n=1 */
    s32 field_3F4; /* 0x3F4 n=2 */
    s32 field_3F8; /* 0x3F8 n=2 */
    s32 field_3FC; /* 0x3FC n=1 */
    s32 field_400; /* 0x400 n=1 */
    s32 field_404; /* 0x404 n=3 */
    s32 field_408; /* 0x408 n=2 */
    s32 field_40C; /* 0x40C n=2 */
    s32 field_410; /* 0x410 n=2 */
    s32 field_414; /* 0x414 n=2 */
    s32 field_418; /* 0x418 n=3 */
    s32 field_41C; /* 0x41C n=3 */
    s32 field_420; /* 0x420 n=3 */
    s32 field_424; /* 0x424 n=2 */
    s32 field_428; /* 0x428 n=2 */
    s32 field_42C; /* 0x42C n=2 */
    void *field_430; /* 0x430 n=2 */
    s32 field_434; /* 0x434 n=2 */
    void *field_438; /* 0x438 n=4 */
    s32 field_43C; /* 0x43C n=2 */
    s32 field_440; /* 0x440 n=2 */
    s32 field_444; /* 0x444 n=2 */
    u8 unk_448[0x3C];
    s32 field_484; /* 0x484 n=1 */
    s32 field_488; /* 0x488 n=3 */
    u8 unk_48C[0x4];
    void *field_490; /* 0x490 n=2 */
    s32 field_494; /* 0x494 n=2 */
    s32 field_498; /* 0x498 n=2 */
    s32 field_49C; /* 0x49C n=2 */
    s32 field_4A0; /* 0x4A0 n=2 */
    u8 unk_4A4[0xC];
    s32 field_4B0; /* 0x4B0 n=2 */
    s32 field_4B4; /* 0x4B4 n=2 */
    s32 field_4B8; /* 0x4B8 n=2 */
    u8 unk_4BC[0x4];
    s32 field_4C0; /* 0x4C0 n=4 */
    u8 unk_4C4[0xC];
    u8 unk_4D0[0x318]; /* 0x4D0 sub-object (address taken) */
    u8 unk_7E8[0x8]; /* 0x7E8 sub-object (address taken) */
    s32 field_7F0; /* 0x7F0 n=3 */
    u8 unk_7F4[0x3C];
    u8 field_830; /* 0x830 n=3 */
    u8 unk_831[0x7];
    u8 field_838; /* 0x838 n=6 */
    u8 unk_839[0x7];
    s32 field_840; /* 0x840 n=3 */
    s32 field_844; /* 0x844 n=4 */
    u8 unk_848[0x10];
    s32 field_858; /* 0x858 n=3 */
    s32 field_85C; /* 0x85C n=3 */
    s32 field_860; /* 0x860 n=3 */
    s32 field_864; /* 0x864 n=3 */
    u8 unk_868[0x24];
    void *field_88C; /* 0x88C n=5 */
    u8 unk_890[0x2];
    u8 unk_892[0xE]; /* 0x892 sub-object (address taken) */
    u8 unk_8A0[0x10]; /* 0x8A0 sub-object (address taken) */
    u8 unk_8B0[0x4]; /* 0x8B0 sub-object (address taken) */
    s32 field_8B4; /* 0x8B4 n=1 */
    s32 field_8B8; /* 0x8B8 n=1 addr-taken */
    s32 field_8BC; /* 0x8BC n=2 */
    s32 field_8C0; /* 0x8C0 n=1 */
    s32 field_8C4; /* 0x8C4 n=1 */
    s32 field_8C8; /* 0x8C8 n=1 */
    s32 field_8CC; /* 0x8CC n=1 */
    s32 field_8D0; /* 0x8D0 n=1 */
    s32 field_8D4; /* 0x8D4 n=1 */
    s32 field_8D8; /* 0x8D8 n=1 */
    s32 field_8DC; /* 0x8DC n=1 */
    s32 field_8E0; /* 0x8E0 n=1 */
    s32 field_8E4; /* 0x8E4 n=1 */
    s32 field_8E8; /* 0x8E8 n=1 */
    u8 field_8EC; /* 0x8EC n=1 */
    u8 field_8ED; /* 0x8ED n=1 */
    u8 field_8EE; /* 0x8EE n=1 */
    u8 unk_8EF[0x1];
    s32 field_8F0; /* 0x8F0 n=1 */
    s32 field_8F4; /* 0x8F4 n=1 */
    s32 field_8F8; /* 0x8F8 n=1 */
    s32 field_8FC; /* 0x8FC n=1 */
    s32 field_900; /* 0x900 n=1 */
    s32 field_904; /* 0x904 n=1 */
    s32 field_908; /* 0x908 n=1 */
    s32 field_90C; /* 0x90C n=1 */
    s32 field_910; /* 0x910 n=1 */
    s32 field_914; /* 0x914 n=1 */
    s32 field_918; /* 0x918 n=1 */
    s32 field_91C; /* 0x91C n=1 */
    u16 field_920; /* 0x920 n=3 */
    u8 unk_922[0x9];
    u8 field_92B; /* 0x92B n=2 */
    u8 unk_92C[0x9];
    u8 field_935; /* 0x935 n=4 */
    u8 unk_936[0xA];
    s32 field_940; /* 0x940 n=1 */
    u8 unk_944[0xAC];
    u8 field_9F0; /* 0x9F0 n=5 */
    u8 field_9F1; /* 0x9F1 n=10 */
    u8 unk_9F2[0x3C];
    u8 field_A2E; /* 0xA2E n=3 */
    u8 unk_A2F[0x5];
    s32 field_A34; /* 0xA34 n=6 */
    s32 field_A38; /* 0xA38 n=6 */
    s32 field_A3C; /* 0xA3C n=6 */
    s32 field_A40; /* 0xA40 n=6 */
    u8 unk_A44[0xC];
    s32 field_A50; /* 0xA50 n=5 */
    s32 field_A54; /* 0xA54 n=5 */
    f32 field_A58; /* 0xA58 n=5 */
    f32 field_A5C; /* 0xA5C n=5 */
    u8 field_A60; /* 0xA60 n=2 */
    u8 field_A61; /* 0xA61 n=2 */
    u8 field_A62; /* 0xA62 n=3 */
    u8 unk_A63[0x1];
    s32 field_A64; /* 0xA64 n=3 */
    void *field_A68; /* 0xA68 n=6 addr-taken */
    u8 unk_A6C[0x4];
} uIDPanelCustom;
typedef char uIDPanelCustom_size_check[sizeof(uIDPanelCustom) == 0xA70 ? 1 : -1];

#endif
