#ifndef MH3U_GAME_UEM042_H
#define MH3U_GAME_UEM042_H

#include "game/uEnemy.h"

/* uEm042_p1A48: what uEnemy.field at 0x1A48 points to when the object is a uEm042 (seen in 14 functions).
   Deduced from code; the real size is not known (the struct stops at the last field seen). */
typedef struct uEm042_p1A48 {
    u8 unk_000[0x1];
    u8 field_001; /* 0x001 n=1 */
    u8 unk_002[0x1];
    u8 field_003; /* 0x003 n=12 */
    u8 unk_004[0x6];
    u8 field_00A; /* 0x00A n=1 */
    u8 unk_00B[0x5D];
    f32 field_068; /* 0x068 n=2 */
    u8 unk_06C[0x6E];
    u8 field_0DA; /* 0x0DA n=1 */
    u8 field_0DB; /* 0x0DB n=1 */
    u8 field_0DC; /* 0x0DC n=2 */
    u8 unk_0DD[0x2];
    u8 field_0DF; /* 0x0DF n=2 */
    u8 unk_0E0[0x11];
    s8 field_0F1; /* 0x0F1 n=1 */
} uEm042_p1A48;

/* uEm042: 0x2068 bytes, parent uEnemy. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct uEm042 {
    uEnemy base; /* 0x000 */
    u8 unk_1E70[0x3];
    u8 field_1E73; /* 0x1E73 n=1 */
    u8 unk_1E74[0x1E];
    u8 field_1E92; /* 0x1E92 n=1 */
    u8 unk_1E93[0x165];
    s32 field_1FF8; /* 0x1FF8 n=1 */
    s32 field_1FFC; /* 0x1FFC n=1 */
    s32 field_2000; /* 0x2000 n=1 */
    u8 unk_2004[0x64];
} uEm042;
typedef char uEm042_size_check[sizeof(uEm042) == 0x2068 ? 1 : -1];

#endif
