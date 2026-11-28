#ifndef MH3U_GAME_UEM033_H
#define MH3U_GAME_UEM033_H

#include "game/uEnemy.h"

/* uEm033_p1A48: what uEnemy.field at 0x1A48 points to when the object is a uEm033 (seen in 12 functions).
   Deduced from code; the real size is not known (the struct stops at the last field seen). */
typedef struct uEm033_p1A48 {
    u8 unk_000[0x2];
    u8 field_002; /* 0x002 n=1 */
    u8 field_003; /* 0x003 n=1 */
    u8 unk_004[0x1];
    u8 field_005; /* 0x005 n=2 */
    u8 unk_006[0x4];
    u8 field_00A; /* 0x00A n=3 */
    u8 unk_00B[0x11];
    u16 field_01C; /* 0x01C n=1 */
    u8 unk_01E[0xA];
    f32 field_028; /* 0x028 n=2 */
    f32 field_02C; /* 0x02C n=2 */
    s32 field_030; /* 0x030 n=2 */
    u8 unk_034[0x4];
    s32 field_038; /* 0x038 n=1 */
    s32 field_03C; /* 0x03C n=1 */
    s32 field_040; /* 0x040 n=1 */
    u8 unk_044[0x48];
    s32 field_08C; /* 0x08C n=2 */
    f32 field_090; /* 0x090 n=1 */
    u8 unk_094[0x46];
    u8 field_0DA; /* 0x0DA n=2 */
    u8 field_0DB; /* 0x0DB n=6 */
    u8 unk_0DC[0x2];
    u8 field_0DE; /* 0x0DE n=2 */
    u8 field_0DF; /* 0x0DF n=1 */
    u8 field_0E0; /* 0x0E0 n=1 */
    u8 unk_0E1[0x1D3];
    u8 field_2B4; /* 0x2B4 n=1 */
    u8 field_2B5; /* 0x2B5 n=1 */
    u8 field_2B6; /* 0x2B6 n=1 */
    u8 field_2B7; /* 0x2B7 n=1 */
    u8 unk_2B8[0xC7];
    u8 field_37F; /* 0x37F n=1 */
    u8 field_380; /* 0x380 n=1 */
    u8 field_381; /* 0x381 n=1 */
    u8 unk_382[0x58];
    u8 field_3DA; /* 0x3DA n=1 */
    u8 unk_3DB[0x4D8];
    u8 field_8B3; /* 0x8B3 n=1 */
} uEm033_p1A48;

/* uEm033: 0x1EC0 bytes, parent uEnemy. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct uEm033 {
    uEnemy base; /* 0x000 */
    u8 unk_1E70[0x1A];
    u8 field_1E8A; /* 0x1E8A n=1 */
    u8 field_1E8B; /* 0x1E8B n=3 */
    u8 unk_1E8C[0x1];
    u8 field_1E8D; /* 0x1E8D n=1 */
    u8 unk_1E8E[0x1];
    u8 field_1E8F; /* 0x1E8F n=2 */
    u8 unk_1E90[0x20]; /* 0x1E90 sub-object (address taken) */
    s32 field_1EB0; /* 0x1EB0 n=2 */
    s32 field_1EB4; /* 0x1EB4 n=2 */
    s32 field_1EB8; /* 0x1EB8 n=3 */
    u8 unk_1EBC[0x4];
} uEm033;
typedef char uEm033_size_check[sizeof(uEm033) == 0x1EC0 ? 1 : -1];

#endif
