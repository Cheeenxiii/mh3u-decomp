#ifndef MH3U_GAME_UEM047_H
#define MH3U_GAME_UEM047_H

#include "game/uEnemy.h"

/* uEm047_p1A48: what uEnemy.field at 0x1A48 points to when the object is a uEm047 (seen in 14 functions).
   Deduced from code; the real size is not known (the struct stops at the last field seen). */
typedef struct uEm047_p1A48 {
    u8 unk_000[0x3];
    u8 field_003; /* 0x003 n=1 */
    u8 unk_004[0x2];
    u8 field_006; /* 0x006 n=2 */
    u8 unk_007[0x15];
    u16 field_01C; /* 0x01C n=2 */
    u8 unk_01E[0xBC];
    u8 field_0DA; /* 0x0DA n=2 */
    u8 field_0DB; /* 0x0DB n=3 */
    u8 unk_0DC[0x2];
    u8 field_0DE; /* 0x0DE n=1 */
    u8 field_0DF; /* 0x0DF n=3 */
    u8 field_0E0; /* 0x0E0 n=2 */
    u8 unk_0E1[0x2EF];
    f32 field_3D0; /* 0x3D0 n=1 */
    u8 unk_3D4[0x3C1];
    u8 field_795; /* 0x795 n=1 */
    u8 unk_796[0x11B];
    u8 field_8B1; /* 0x8B1 n=1 */
    u8 unk_8B2[0x4];
    u16 field_8B6; /* 0x8B6 n=2 */
    u8 unk_8B8[0xA1];
    u8 field_959; /* 0x959 n=4 */
} uEm047_p1A48;

/* uEm047: 0x2008 bytes, parent uEnemy. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct uEm047 {
    uEnemy base; /* 0x000 */
    u8 unk_1E70[0x8];
    f32 field_1E78; /* 0x1E78 n=2 */
    u8 unk_1E7C[0x2];
    u8 field_1E7E; /* 0x1E7E n=3 */
    s8 field_1E7F; /* 0x1E7F n=1 */
    s8 field_1E80; /* 0x1E80 n=2 */
    u8 field_1E81; /* 0x1E81 n=1 */
    u8 field_1E82; /* 0x1E82 n=1 */
    u8 field_1E83; /* 0x1E83 n=1 */
    u8 field_1E84; /* 0x1E84 n=1 */
    u8 field_1E85; /* 0x1E85 n=1 */
    u8 field_1E86; /* 0x1E86 n=1 */
    u8 unk_1E87[0x1];
    f32 field_1E88; /* 0x1E88 n=1 */
    u8 field_1E8C; /* 0x1E8C n=1 */
    u8 unk_1E8D[0x3];
    f32 field_1E90; /* 0x1E90 n=1 */
    u8 field_1E94; /* 0x1E94 n=1 */
    u8 field_1E95; /* 0x1E95 n=1 */
    u8 field_1E96; /* 0x1E96 n=1 */
    u8 field_1E97; /* 0x1E97 n=1 */
    u8 field_1E98; /* 0x1E98 n=1 */
    u8 field_1E99; /* 0x1E99 n=2 */
    u8 field_1E9A; /* 0x1E9A n=1 */
    u8 unk_1E9B[0x1];
    f32 field_1E9C; /* 0x1E9C n=3 */
    u8 unk_1EA0[0x8];
    s32 field_1EA8; /* 0x1EA8 n=2 */
    f32 field_1EAC; /* 0x1EAC n=1 */
    u8 unk_1EB0[0x10];
    f32 field_1EC0; /* 0x1EC0 n=2 */
    s32 field_1EC4; /* 0x1EC4 n=2 */
    u8 field_1EC8; /* 0x1EC8 n=1 */
    u8 unk_1EC9[0x7];
    s32 field_1ED0; /* 0x1ED0 n=3 */
    u8 unk_1ED4[0x24];
    s32 field_1EF8; /* 0x1EF8 n=2 */
    u8 unk_1EFC[0x104];
    s32 field_2000; /* 0x2000 n=3 */
    s32 field_2004; /* 0x2004 n=1 */
} uEm047;
typedef char uEm047_size_check[sizeof(uEm047) == 0x2008 ? 1 : -1];

#endif
