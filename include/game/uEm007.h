#ifndef MH3U_GAME_UEM007_H
#define MH3U_GAME_UEM007_H

#include "game/uEnemy.h"

/* uEm007_p1A48: what uEnemy.field at 0x1A48 points to when the object is a uEm007 (seen in 11 functions).
   Deduced from code; the real size is not known (the struct stops at the last field seen). */
typedef struct uEm007_p1A48 {
    u8 unk_000[0x3];
    u8 field_003; /* 0x003 n=8 */
    u8 unk_004[0x5];
    u8 field_009; /* 0x009 n=1 */
    u8 unk_00A[0x12];
    s16 field_01C; /* 0x01C n=1 */
    u8 unk_01E[0xBC];
    u8 field_0DA; /* 0x0DA n=3 */
    u8 field_0DB; /* 0x0DB n=2 */
    u8 field_0DC; /* 0x0DC n=1 */
    u8 unk_0DD[0x2];
    u8 field_0DF; /* 0x0DF n=1 */
    u8 unk_0E0[0x62];
    u8 field_142; /* 0x142 n=1 */
    u8 unk_143[0x2C3];
    u8 field_406; /* 0x406 n=1 */
    u8 unk_407[0x419];
    s32 field_820; /* 0x820 n=1 */
    u8 unk_824[0x92];
    u16 field_8B6; /* 0x8B6 n=1 */
} uEm007_p1A48;

/* uEm007: 0x1FC0 bytes, parent uEnemy. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct uEm007 {
    uEnemy base; /* 0x000 */
    f32 field_1E70; /* 0x1E70 n=1 */
    f32 field_1E74; /* 0x1E74 n=1 */
    f32 field_1E78; /* 0x1E78 n=1 */
    u8 unk_1E7C[0x4];
    f32 field_1E80; /* 0x1E80 n=1 */
    f32 field_1E84; /* 0x1E84 n=1 */
    f32 field_1E88; /* 0x1E88 n=1 */
    u8 unk_1E8C[0x4];
    f32 field_1E90; /* 0x1E90 n=2 */
    f32 field_1E94; /* 0x1E94 n=2 */
    f32 field_1E98; /* 0x1E98 n=1 */
    f32 field_1E9C; /* 0x1E9C n=1 */
    u8 field_1EA0; /* 0x1EA0 n=2 */
    u8 field_1EA1; /* 0x1EA1 n=1 */
    u8 unk_1EA2[0x2];
    f32 field_1EA4; /* 0x1EA4 n=1 */
    u8 unk_1EA8[0x108];
    s32 field_1FB0; /* 0x1FB0 n=1 */
    void *field_1FB4; /* 0x1FB4 n=1 */
    u8 field_1FB8; /* 0x1FB8 n=1 */
    u8 unk_1FB9[0x3];
    s32 field_1FBC; /* 0x1FBC n=1 */
} uEm007;
typedef char uEm007_size_check[sizeof(uEm007) == 0x1FC0 ? 1 : -1];

#endif
