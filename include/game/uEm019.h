#ifndef MH3U_GAME_UEM019_H
#define MH3U_GAME_UEM019_H

#include "game/uEnemy.h"

/* uEm019_p1A48: what uEnemy.field at 0x1A48 points to when the object is a uEm019 (seen in 39 functions).
   Deduced from code; the real size is not known (the struct stops at the last field seen). */
typedef struct uEm019_p1A48 {
    u8 unk_000[0x1];
    u8 field_001; /* 0x001 n=9 */
    u8 unk_002[0x1];
    u8 field_003; /* 0x003 n=15 */
    u8 unk_004[0x1];
    u8 field_005; /* 0x005 n=11 */
    u8 field_006; /* 0x006 n=1 */
    u8 unk_007[0x15];
    s16 field_01C; /* 0x01C n=1 */
    u8 unk_01E[0xA];
    f32 field_028; /* 0x028 n=3 */
    f32 field_02C; /* 0x02C n=2 */
    s32 field_030; /* 0x030 n=2 */
    u8 unk_034[0x28];
    f32 field_05C; /* 0x05C n=1 */
    u8 unk_060[0x24];
    s32 field_084; /* 0x084 n=1 */
    s32 field_088; /* 0x088 n=2 */
    u8 unk_08C[0x4E];
    u8 field_0DA; /* 0x0DA n=1 */
    u8 field_0DB; /* 0x0DB n=1 */
    u8 field_0DC; /* 0x0DC n=3 */
    u8 unk_0DD[0x1];
    u8 field_0DE; /* 0x0DE n=2 */
    u8 field_0DF; /* 0x0DF n=3 */
    u8 field_0E0; /* 0x0E0 n=12 */
    u8 unk_0E1[0x11];
    u8 field_0F2; /* 0x0F2 n=1 */
    u8 unk_0F3[0x4];
    u8 field_0F7; /* 0x0F7 n=1 */
    u8 unk_0F8[0x68];
    u8 field_160; /* 0x160 n=1 */
    u8 unk_161[0x3];
    s32 field_164; /* 0x164 n=1 */
    u8 unk_168[0x100];
    f32 field_268; /* 0x268 n=1 */
    u8 unk_26C[0x144];
    s32 field_3B0; /* 0x3B0 n=1 */
    u8 unk_3B4[0x440];
    f32 field_7F4; /* 0x7F4 n=1 */
} uEm019_p1A48;

/* uEm019: 0x20C8 bytes, parent uEnemy. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct uEm019 {
    uEnemy base; /* 0x000 */
    u8 unk_1E70[0x8];
    u16 field_1E78; /* 0x1E78 n=5 */
    u16 field_1E7A; /* 0x1E7A n=3 */
    u16 field_1E7C; /* 0x1E7C n=4 */
    u16 field_1E7E; /* 0x1E7E n=4 */
    u16 field_1E80; /* 0x1E80 n=4 */
    u16 field_1E82; /* 0x1E82 n=4 */
    u16 field_1E84; /* 0x1E84 n=4 */
    u16 field_1E86; /* 0x1E86 n=4 */
    u16 field_1E88; /* 0x1E88 n=1 */
    u8 unk_1E8A[0x2];
    u16 field_1E8C; /* 0x1E8C n=1 */
    u16 field_1E8E; /* 0x1E8E n=1 */
    u16 field_1E90; /* 0x1E90 n=1 */
    u16 field_1E92; /* 0x1E92 n=1 */
    u16 field_1E94; /* 0x1E94 n=1 */
    u16 field_1E96; /* 0x1E96 n=1 */
    u8 unk_1E98[0xA0];
    u8 field_1F38; /* 0x1F38 n=2 */
    u8 unk_1F39[0x3];
    f32 field_1F3C; /* 0x1F3C n=2 */
    f32 field_1F40; /* 0x1F40 n=2 */
    u8 field_1F44; /* 0x1F44 n=1 */
    u8 unk_1F45[0x3];
    s32 field_1F48; /* 0x1F48 n=1 */
    s32 field_1F4C; /* 0x1F4C n=1 */
    s32 field_1F50; /* 0x1F50 n=1 */
    f32 field_1F54; /* 0x1F54 n=1 */
    u8 field_1F58; /* 0x1F58 n=1 */
    u8 unk_1F59[0x1];
    u16 field_1F5A; /* 0x1F5A n=1 */
    u8 field_1F5C; /* 0x1F5C n=1 */
    u8 unk_1F5D[0x21];
    u8 field_1F7E; /* 0x1F7E n=2 */
    u8 field_1F7F; /* 0x1F7F n=9 */
    u8 field_1F80; /* 0x1F80 n=9 */
    u8 unk_1F81[0x1];
    u16 field_1F82; /* 0x1F82 n=1 */
    u8 unk_1F84[0x4];
    f32 field_1F88; /* 0x1F88 n=1 */
    f32 field_1F8C; /* 0x1F8C n=1 */
    f32 field_1F90; /* 0x1F90 n=1 */
    u8 unk_1F94[0x4];
    s32 field_1F98; /* 0x1F98 n=1 */
    s32 field_1F9C; /* 0x1F9C n=1 */
    s32 field_1FA0; /* 0x1FA0 n=1 */
    f32 field_1FA4; /* 0x1FA4 n=1 */
    u8 field_1FA8; /* 0x1FA8 n=1 */
    u8 unk_1FA9[0x3];
    s32 field_1FAC; /* 0x1FAC n=2 */
    u8 unk_1FB0[0x110];
    void *field_20C0; /* 0x20C0 n=1 addr-taken */
    u8 unk_20C4[0x4];
} uEm019;
typedef char uEm019_size_check[sizeof(uEm019) == 0x20C8 ? 1 : -1];

#endif
