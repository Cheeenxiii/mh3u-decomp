#ifndef MH3U_GAME_UEM023_H
#define MH3U_GAME_UEM023_H

#include "game/uEnemy.h"

/* uEm023_p1A48: what uEnemy.field at 0x1A48 points to when the object is a uEm023 (seen in 11 functions).
   Deduced from code; the real size is not known (the struct stops at the last field seen). */
typedef struct uEm023_p1A48 {
    u8 unk_000[0x3];
    u8 field_003; /* 0x003 n=2 */
    u8 unk_004[0x1];
    u8 field_005; /* 0x005 n=3 */
    u8 unk_006[0x16];
    u16 field_01C; /* 0x01C n=2 */
    u8 unk_01E[0x1A];
    s32 field_038; /* 0x038 n=1 */
    f32 field_03C; /* 0x03C n=3 */
    s32 field_040; /* 0x040 n=1 */
    u8 unk_044[0x48];
    s32 field_08C; /* 0x08C n=2 */
    u8 unk_090[0x4B];
    u8 field_0DB; /* 0x0DB n=2 */
    u8 unk_0DC[0x3];
    u8 field_0DF; /* 0x0DF n=1 */
    u8 field_0E0; /* 0x0E0 n=1 */
    u8 unk_0E1[0x43];
    f32 field_124; /* 0x124 n=2 */
    u8 unk_128[0x134];
    u8 field_25C; /* 0x25C n=1 */
    u8 unk_25D[0x513];
    u8 field_770; /* 0x770 n=1 */
    u8 unk_771[0x38B];
    u8 field_AFC; /* 0xAFC n=1 */
} uEm023_p1A48;

/* uEm023: 0x1EA0 bytes, parent uEnemy. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct uEm023 {
    uEnemy base; /* 0x000 */
    u8 field_1E70; /* 0x1E70 n=2 */
    u8 unk_1E71[0x7];
    f32 field_1E78; /* 0x1E78 n=1 */
    u8 unk_1E7C[0x4];
    s32 field_1E80; /* 0x1E80 n=2 addr-taken */
    s32 field_1E84; /* 0x1E84 n=2 */
    s32 field_1E88; /* 0x1E88 n=2 */
    f32 field_1E8C; /* 0x1E8C n=1 */
    s32 field_1E90; /* 0x1E90 n=2 */
    s32 field_1E94; /* 0x1E94 n=2 */
    s32 field_1E98; /* 0x1E98 n=3 */
    u8 unk_1E9C[0x4];
} uEm023;
typedef char uEm023_size_check[sizeof(uEm023) == 0x1EA0 ? 1 : -1];

#endif
