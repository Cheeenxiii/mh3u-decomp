#ifndef MH3U_GAME_UEM046_H
#define MH3U_GAME_UEM046_H

#include "game/uEnemy.h"

/* uEm046_p1A48: what uEnemy.field at 0x1A48 points to when the object is a uEm046 (seen in 30 functions).
   Deduced from code; the real size is not known (the struct stops at the last field seen). */
typedef struct uEm046_p1A48 {
    u8 unk_000[0x3];
    u8 field_003; /* 0x003 n=8 */
    u8 unk_004[0x1];
    u8 field_005; /* 0x005 n=2 */
    u8 field_006; /* 0x006 n=1 */
    u8 unk_007[0x3];
    u8 field_00A; /* 0x00A n=3 */
    u8 unk_00B[0x11];
    u16 field_01C; /* 0x01C n=2 */
    u8 unk_01E[0x66];
    s32 field_084; /* 0x084 n=2 */
    u8 unk_088[0x4];
    s32 field_08C; /* 0x08C n=1 */
    u8 unk_090[0x4A];
    u8 field_0DA; /* 0x0DA n=4 */
    u8 field_0DB; /* 0x0DB n=9 */
    u8 field_0DC; /* 0x0DC n=5 */
    u8 unk_0DD[0x2];
    u8 field_0DF; /* 0x0DF n=3 */
    u8 field_0E0; /* 0x0E0 n=2 */
    u8 unk_0E1[0x5];
    u16 field_0E6; /* 0x0E6 n=1 */
    u8 unk_0E8[0x30];
    u8 field_118; /* 0x118 n=1 */
    u8 unk_119[0x7];
    s32 field_120; /* 0x120 n=1 */
    u8 unk_124[0x193];
    u8 field_2B7; /* 0x2B7 n=1 */
    s32 field_2B8; /* 0x2B8 n=1 */
    u8 unk_2BC[0x8];
    u8 field_2C4; /* 0x2C4 n=1 */
    u8 field_2C5; /* 0x2C5 n=1 */
    u8 field_2C6; /* 0x2C6 n=1 */
    u8 field_2C7; /* 0x2C7 n=1 */
    u8 unk_2C8[0xB6];
    u8 field_37E; /* 0x37E n=1 */
    u8 unk_37F[0x2];
    u8 field_381; /* 0x381 n=1 */
    u8 unk_382[0x6];
    f32 field_388; /* 0x388 n=1 */
    u8 unk_38C[0xA4];
    f32 field_430; /* 0x430 n=1 */
    u8 unk_434[0x4];
    f32 field_438; /* 0x438 n=1 */
    u8 unk_43C[0x3A4];
    u16 field_7E0; /* 0x7E0 n=1 */
    u8 unk_7E2[0xAC];
    u16 field_88E; /* 0x88E n=1 */
    u8 unk_890[0x14];
    s32 field_8A4; /* 0x8A4 n=1 */
    u8 unk_8A8[0x9];
    u8 field_8B1; /* 0x8B1 n=3 */
    u8 unk_8B2[0x4];
    u16 field_8B6; /* 0x8B6 n=1 */
    u8 unk_8B8[0x8A];
    u16 field_942; /* 0x942 n=1 */
    u16 field_944; /* 0x944 n=1 */
    u8 unk_946[0x2];
    f32 field_948; /* 0x948 n=1 */
    u16 field_94C; /* 0x94C n=1 */
    u8 unk_94E[0x2];
    f32 field_950; /* 0x950 n=1 */
    u8 field_954; /* 0x954 n=1 */
    u8 field_955; /* 0x955 n=1 */
    u8 unk_956[0x35];
    u8 field_98B; /* 0x98B n=1 */
    u8 unk_98C[0x48];
    f32 field_9D4; /* 0x9D4 n=1 */
    u8 unk_9D8[0x2E];
    u16 field_A06; /* 0xA06 n=1 */
    u8 unk_A08[0xC];
    s16 field_A14; /* 0xA14 n=1 */
    s16 field_A16; /* 0xA16 n=1 */
    u8 unk_A18[0x20];
    u8 field_A38; /* 0xA38 n=2 */
    u8 field_A39; /* 0xA39 n=2 */
    u8 unk_A3A[0x2];
    f32 field_A3C; /* 0xA3C n=1 */
    u8 unk_A40[0xC];
    u8 field_A4C; /* 0xA4C n=1 */
    u8 unk_A4D[0xA2];
    u8 field_AEF; /* 0xAEF n=1 */
    u8 field_AF0; /* 0xAF0 n=1 */
    u8 field_AF1; /* 0xAF1 n=1 */
    u8 field_AF2; /* 0xAF2 n=1 */
    u8 field_AF3; /* 0xAF3 n=1 */
    s32 field_AF4; /* 0xAF4 n=1 */
    u8 field_AF8; /* 0xAF8 n=1 */
    u8 field_AF9; /* 0xAF9 n=1 */
    u8 field_AFA; /* 0xAFA n=1 */
    u8 field_AFB; /* 0xAFB n=1 */
} uEm046_p1A48;

/* uEm046: 0x2088 bytes, parent uEnemy. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct uEm046 {
    uEnemy base; /* 0x000 */
    u8 unk_1E70[0x30];
    s32 field_1EA0; /* 0x1EA0 n=5 addr-taken */
    u8 unk_1EA4[0x14];
    u8 field_1EB8; /* 0x1EB8 n=1 */
    u8 unk_1EB9[0xF];
    f32 field_1EC8; /* 0x1EC8 n=1 */
    f32 field_1ECC; /* 0x1ECC n=2 */
    u8 unk_1ED0[0x10];
    f32 field_1EE0; /* 0x1EE0 n=2 */
    u8 field_1EE4; /* 0x1EE4 n=1 */
    u8 unk_1EE5[0x2];
    u8 field_1EE7; /* 0x1EE7 n=1 */
    u8 unk_1EE8[0x114];
    void *field_1FFC; /* 0x1FFC n=1 */
    u8 unk_2000[0x80];
    s32 field_2080; /* 0x2080 n=2 */
    u8 unk_2084[0x4];
} uEm046;
typedef char uEm046_size_check[sizeof(uEm046) == 0x2088 ? 1 : -1];

#endif
