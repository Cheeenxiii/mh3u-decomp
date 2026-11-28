#ifndef MH3U_GAME_UCHARACTER_H
#define MH3U_GAME_UCHARACTER_H

#include "game/uModel.h"

/* uCharacter_pD5C: what the field at 0xD5C points to when the object is a uCharacter (seen in 52 functions).
   Deduced from code; the real size is not known (the struct stops at the last field seen). */
typedef struct uCharacter_pD5C {
    u8 unk_000[0x1];
    u8 field_001; /* 0x001 n=1 */
    u8 field_002; /* 0x002 n=4 */
    u8 unk_003[0x4];
    u8 field_007; /* 0x007 n=30 */
    u8 unk_008[0x34];
    u8 field_03C; /* 0x03C n=3 */
    u8 field_03D; /* 0x03D n=7 */
    u8 field_03E; /* 0x03E n=2 */
    u8 unk_03F[0x1];
    u16 field_040; /* 0x040 n=1 */
    u8 field_042; /* 0x042 n=2 */
    u8 unk_043[0x13];
    u8 field_056; /* 0x056 n=2 */
    u8 field_057; /* 0x057 n=1 */
    u8 field_058; /* 0x058 n=2 */
    u8 unk_059[0x3];
    f32 field_05C; /* 0x05C n=1 */
    u8 unk_060[0x8];
    u8 field_068; /* 0x068 n=1 */
    u8 field_069; /* 0x069 n=1 */
    u8 unk_06A[0x2];
    s32 field_06C; /* 0x06C n=3 */
    s32 field_070; /* 0x070 n=1 */
    u8 unk_074[0x1C];
    f32 field_090; /* 0x090 n=1 */
    f32 field_094; /* 0x094 n=1 */
    s32 field_098; /* 0x098 n=1 */
    u8 unk_09C[0x18];
    u16 field_0B4; /* 0x0B4 n=1 */
    u8 unk_0B6[0x22];
    s32 field_0D8; /* 0x0D8 n=1 */
    f32 field_0DC; /* 0x0DC n=2 */
    s32 field_0E0; /* 0x0E0 n=1 */
    u8 unk_0E4[0x4];
    s32 field_0E8; /* 0x0E8 n=1 */
    s32 field_0EC; /* 0x0EC n=1 */
    s32 field_0F0; /* 0x0F0 n=1 */
    u8 unk_0F4[0x30];
    f32 field_124; /* 0x124 n=1 */
    u8 unk_128[0xC];
    u8 field_134; /* 0x134 n=1 */
    u8 field_135; /* 0x135 n=1 */
    u8 field_136; /* 0x136 n=1 */
    u8 unk_137[0x21];
    s32 field_158; /* 0x158 n=1 */
    s32 field_15C; /* 0x15C n=1 */
    s32 field_160; /* 0x160 n=1 */
    u8 unk_164[0x20];
    f32 field_184; /* 0x184 n=1 */
    f32 field_188; /* 0x188 n=1 */
    s32 field_18C; /* 0x18C n=1 */
    u8 unk_190[0x15C];
    s32 field_2EC; /* 0x2EC n=3 */
    u8 unk_2F0[0x161];
    u8 field_451; /* 0x451 n=1 */
    u8 unk_452[0xF];
    u8 field_461; /* 0x461 n=1 */
    u8 unk_462[0x105];
    u8 field_567; /* 0x567 n=1 */
    u8 field_568; /* 0x568 n=2 */
    u8 unk_569[0x17];
    f32 field_580; /* 0x580 n=1 */
    u8 unk_584[0x8];
    f32 field_58C; /* 0x58C n=1 */
    u8 unk_590[0x14];
    s32 field_5A4; /* 0x5A4 n=1 */
    u8 unk_5A8[0x38];
    f32 field_5E0; /* 0x5E0 n=1 */
    u8 unk_5E4[0x70];
    u16 field_654; /* 0x654 n=2 */
    s16 field_656; /* 0x656 n=2 */
    f32 field_658; /* 0x658 n=1 */
    f32 field_65C; /* 0x65C n=1 */
    u8 unk_660[0xA];
    u8 field_66A; /* 0x66A n=2 */
    u8 unk_66B[0x25];
    f32 field_690; /* 0x690 n=1 */
    u8 unk_694[0x3C];
    s32 field_6D0; /* 0x6D0 n=1 */
    s32 field_6D4; /* 0x6D4 n=1 */
    u8 field_6D8; /* 0x6D8 n=1 */
    u8 field_6D9; /* 0x6D9 n=1 */
    u8 unk_6DA[0x26];
    s32 field_700; /* 0x700 n=2 */
    s32 field_704; /* 0x704 n=1 */
    u8 unk_708[0x58];
    s16 field_760; /* 0x760 n=1 */
    u8 unk_762[0x88];
    s16 field_7EA; /* 0x7EA n=1 */
    u8 unk_7EC[0xE];
    s16 field_7FA; /* 0x7FA n=1 */
    u8 unk_7FC[0xC0];
    f32 field_8BC; /* 0x8BC n=1 */
    f32 field_8C0; /* 0x8C0 n=1 */
    u8 unk_8C4[0xDC];
    u8 field_9A0; /* 0x9A0 n=1 */
    u8 field_9A1; /* 0x9A1 n=1 */
    u8 field_9A2; /* 0x9A2 n=1 */
    u8 field_9A3; /* 0x9A3 n=1 */
    u8 unk_9A4[0x17B];
    u8 field_B1F; /* 0xB1F n=1 */
    u8 unk_B20[0x7D];
    u8 field_B9D; /* 0xB9D n=1 */
    u8 unk_B9E[0x12];
    u8 field_BB0; /* 0xBB0 n=1 */
    u8 unk_BB1[0x3];
    f32 field_BB4; /* 0xBB4 n=1 */
    f32 field_BB8; /* 0xBB8 n=1 */
    u8 unk_BBC[0x4];
    u8 field_BC0; /* 0xBC0 n=1 */
    u8 field_BC1; /* 0xBC1 n=1 */
    u8 unk_BC2[0x220];
    u8 field_DE2; /* 0xDE2 n=4 */
    u8 unk_DE3[0x99];
    u8 field_E7C; /* 0xE7C n=1 */
    u8 unk_E7D[0x2];
    u8 field_E7F; /* 0xE7F n=1 */
    u8 unk_E80[0x1D];
    u8 field_E9D; /* 0xE9D n=2 */
    u8 field_E9E; /* 0xE9E n=2 */
} uCharacter_pD5C;

/* uCharacter: 0xD60 bytes, parent uModel. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct uCharacter {
    uModel base; /* 0x000 */
    s32 field_C60; /* 0xC60 n=4 */
    f32 field_C64; /* 0xC64 n=4 */
    f32 field_C68; /* 0xC68 n=20 */
    s32 field_C6C; /* 0xC6C n=2 */
    u8 field_C70; /* 0xC70 n=3 */
    u8 field_C71; /* 0xC71 n=7 */
    u8 unk_C72[0x16];
    s32 field_C88; /* 0xC88 n=3 addr-taken */
    s32 field_C8C; /* 0xC8C n=4 */
    s32 field_C90; /* 0xC90 n=3 */
    void *field_C94; /* 0xC94 n=3 */
    s32 field_C98; /* 0xC98 n=2 */
    s32 field_C9C; /* 0xC9C n=4 */
    void *field_CA0; /* 0xCA0 n=4 */
    u8 field_CA4; /* 0xCA4 n=3 */
    u8 unk_CA5[0x3];
    s32 field_CA8; /* 0xCA8 n=3 */
    s32 field_CAC; /* 0xCAC n=1 */
    s32 field_CB0; /* 0xCB0 n=1 */
    f32 field_CB4; /* 0xCB4 n=2 */
    u8 unk_CB8[0x8];
    f32 field_CC0; /* 0xCC0 n=2 */
    f32 field_CC4; /* 0xCC4 n=2 */
    f32 field_CC8; /* 0xCC8 n=2 */
    f32 field_CCC; /* 0xCCC n=1 */
    u8 unk_CD0[0x18];
    u8 unk_CE8[0x64]; /* 0xCE8 sub-object (address taken) */
    u8 field_D4C; /* 0xD4C n=2 */
    u8 field_D4D; /* 0xD4D n=3 */
    u8 unk_D4E[0x2];
    s32 field_D50; /* 0xD50 n=3 */
    u8 unk_D54[0x4];
    s32 field_D58; /* 0xD58 n=3 */
    s32 mBillboard; /* 0xD5C */
} uCharacter;
typedef char uCharacter_size_check[sizeof(uCharacter) == 0xD60 ? 1 : -1];

#endif
