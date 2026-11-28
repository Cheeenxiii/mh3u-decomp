#ifndef MH3U_GAME_UEM056_H
#define MH3U_GAME_UEM056_H

#include "game/uEnemy.h"

/* uEm056_p1A48: what uEnemy.field at 0x1A48 points to when the object is a uEm056 (seen in 16 functions).
   Deduced from code; the real size is not known (the struct stops at the last field seen). */
typedef struct uEm056_p1A48 {
    u8 unk_000[0x5];
    u8 field_005; /* 0x005 n=9 */
    u8 field_006; /* 0x006 n=1 */
    u8 unk_007[0x2];
    u8 field_009; /* 0x009 n=1 */
    u8 unk_00A[0x12];
    u16 field_01C; /* 0x01C n=1 */
    u8 unk_01E[0x1E];
    f32 field_03C; /* 0x03C n=1 */
    f32 field_040; /* 0x040 n=1 */
    u8 unk_044[0x40];
    s32 field_084; /* 0x084 n=1 */
    u8 unk_088[0x52];
    u8 field_0DA; /* 0x0DA n=2 */
    u8 field_0DB; /* 0x0DB n=4 */
    u8 field_0DC; /* 0x0DC n=3 */
    u8 unk_0DD[0x2];
    u8 field_0DF; /* 0x0DF n=1 */
    u8 unk_0E0[0x6];
    u16 field_0E6; /* 0x0E6 n=2 */
    u8 unk_0E8[0x3C];
    f32 field_124; /* 0x124 n=1 */
    u8 unk_128[0x160];
    s32 field_288; /* 0x288 n=1 */
    f32 field_28C; /* 0x28C n=2 */
    s32 field_290; /* 0x290 n=1 */
    u8 unk_294[0x2C];
    u8 field_2C0; /* 0x2C0 n=1 */
    u8 unk_2C1[0x563];
    f32 field_824; /* 0x824 n=1 */
    u8 unk_828[0x8E];
    u16 field_8B6; /* 0x8B6 n=1 */
    u8 unk_8B8[0x254];
    u16 field_B0C; /* 0xB0C n=1 */
} uEm056_p1A48;

/* uEm056: 0x1F30 bytes, parent uEnemy. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct uEm056 {
    uEnemy base; /* 0x000 */
    s32 field_1E70; /* 0x1E70 n=1 */
    s32 field_1E74; /* 0x1E74 n=1 */
    s32 field_1E78; /* 0x1E78 n=1 */
    s32 field_1E7C; /* 0x1E7C n=2 */
    s32 field_1E80; /* 0x1E80 n=1 */
    s32 field_1E84; /* 0x1E84 n=1 */
    s32 field_1E88; /* 0x1E88 n=1 */
    u8 unk_1E8C[0x4];
    f32 field_1E90; /* 0x1E90 n=1 */
    f32 field_1E94; /* 0x1E94 n=1 */
    f32 field_1E98; /* 0x1E98 n=1 */
    u8 unk_1E9C[0x4];
    u16 field_1EA0; /* 0x1EA0 n=2 */
    u16 field_1EA2; /* 0x1EA2 n=2 */
    u16 field_1EA4; /* 0x1EA4 n=2 */
    u16 field_1EA6; /* 0x1EA6 n=2 */
    u16 field_1EA8; /* 0x1EA8 n=2 */
    u8 unk_1EAA[0x2];
    f32 field_1EAC; /* 0x1EAC n=2 */
    f32 field_1EB0; /* 0x1EB0 n=2 */
    u8 field_1EB4; /* 0x1EB4 n=2 */
    u8 unk_1EB5[0x7];
    s32 field_1EBC; /* 0x1EBC n=1 */
    u8 unk_1EC0[0x68];
    void *field_1F28; /* 0x1F28 n=1 */
    u8 unk_1F2C[0x4];
} uEm056;
typedef char uEm056_size_check[sizeof(uEm056) == 0x1F30 ? 1 : -1];

#endif
