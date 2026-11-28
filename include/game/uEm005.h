#ifndef MH3U_GAME_UEM005_H
#define MH3U_GAME_UEM005_H

#include "game/uEnemy.h"

/* uEm005_p1A48: what uEnemy.field at 0x1A48 points to when the object is a uEm005 (seen in 11 functions).
   Deduced from code; the real size is not known (the struct stops at the last field seen). */
typedef struct uEm005_p1A48 {
    u8 unk_000[0x3];
    u8 field_003; /* 0x003 n=7 */
    u8 unk_004[0x5];
    u8 field_009; /* 0x009 n=1 */
    u8 unk_00A[0x6];
    u8 field_010; /* 0x010 n=1 */
    u8 unk_011[0x2B];
    f32 field_03C; /* 0x03C n=1 */
    u8 unk_040[0x9A];
    u8 field_0DA; /* 0x0DA n=2 */
    u8 field_0DB; /* 0x0DB n=1 */
    u8 field_0DC; /* 0x0DC n=2 */
    u8 unk_0DD[0x2];
    u8 field_0DF; /* 0x0DF n=1 */
    u8 unk_0E0[0x2D0];
    s32 field_3B0; /* 0x3B0 n=1 */
    u8 unk_3B4[0x3E1];
    u8 field_795; /* 0x795 n=1 */
    u8 field_796; /* 0x796 n=1 */
    u8 unk_797[0x11F];
    u16 field_8B6; /* 0x8B6 n=1 */
    u8 unk_8B8[0x232];
    u8 field_AEA; /* 0xAEA n=1 */
} uEm005_p1A48;

/* uEm005: 0x1F70 bytes, parent uEnemy. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct uEm005 {
    uEnemy base; /* 0x000 */
    u8 unk_1E70[0x8];
    u8 field_1E78; /* 0x1E78 n=2 */
    u8 unk_1E79[0x17];
    u8 field_1E90; /* 0x1E90 n=1 */
    u8 field_1E91; /* 0x1E91 n=1 */
    u8 field_1E92; /* 0x1E92 n=1 */
    u8 field_1E93; /* 0x1E93 n=1 */
    f32 field_1E94; /* 0x1E94 n=1 */
    u8 unk_1E98[0x4];
    f32 field_1E9C; /* 0x1E9C n=1 */
    f32 field_1EA0; /* 0x1EA0 n=1 */
    u8 unk_1EA4[0x2C];
    s32 field_1ED0; /* 0x1ED0 n=1 */
    u8 unk_1ED4[0x94];
    void *field_1F68; /* 0x1F68 n=1 */
    u8 field_1F6C; /* 0x1F6C n=1 */
    u8 unk_1F6D[0x3];
} uEm005;
typedef char uEm005_size_check[sizeof(uEm005) == 0x1F70 ? 1 : -1];

#endif
