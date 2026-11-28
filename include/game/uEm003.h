#ifndef MH3U_GAME_UEM003_H
#define MH3U_GAME_UEM003_H

#include "game/uEnemy.h"

/* uEm003_p1A48: what uEnemy.field at 0x1A48 points to when the object is a uEm003 (seen in 10 functions).
   Deduced from code; the real size is not known (the struct stops at the last field seen). */
typedef struct uEm003_p1A48 {
    u8 unk_000[0x3];
    u8 field_003; /* 0x003 n=3 */
    u8 unk_004[0x5];
    u8 field_009; /* 0x009 n=1 */
    u8 unk_00A[0x2E];
    s32 field_038; /* 0x038 n=1 */
    f32 field_03C; /* 0x03C n=1 */
    s32 field_040; /* 0x040 n=1 */
    u8 unk_044[0x40];
    s32 field_084; /* 0x084 n=1 */
    u8 unk_088[0x52];
    u8 field_0DA; /* 0x0DA n=1 */
    u8 unk_0DB[0x3];
    u8 field_0DE; /* 0x0DE n=1 */
    u8 field_0DF; /* 0x0DF n=1 */
    u8 field_0E0; /* 0x0E0 n=1 */
    u8 field_0E1; /* 0x0E1 n=1 */
    u8 unk_0E2[0x3E];
    f32 field_120; /* 0x120 n=1 */
    u8 unk_124[0x792];
    u16 field_8B6; /* 0x8B6 n=3 */
    u8 unk_8B8[0x178];
    f32 field_A30; /* 0xA30 n=1 */
} uEm003_p1A48;

/* uEm003: 0x1FB0 bytes, parent uEnemy. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct uEm003 {
    uEnemy base; /* 0x000 */
    u8 unk_1E70[0x8];
    u8 field_1E78; /* 0x1E78 n=1 */
    u8 unk_1E79[0x3];
    u8 field_1E7C; /* 0x1E7C n=2 */
    u8 field_1E7D; /* 0x1E7D n=2 */
    u8 field_1E7E; /* 0x1E7E n=2 */
    u8 unk_1E7F[0x3];
    u8 field_1E82; /* 0x1E82 n=2 */
    u8 field_1E83; /* 0x1E83 n=2 */
    u8 unk_1E84[0x6];
    u8 field_1E8A; /* 0x1E8A n=2 */
    u8 unk_1E8B[0x1];
    f32 field_1E8C; /* 0x1E8C n=1 */
    u8 unk_1E90[0x4];
    f32 field_1E94; /* 0x1E94 n=1 */
    u8 unk_1E98[0x4];
    f32 field_1E9C; /* 0x1E9C n=1 */
    f32 field_1EA0; /* 0x1EA0 n=1 */
    u8 unk_1EA4[0x10C];
} uEm003;
typedef char uEm003_size_check[sizeof(uEm003) == 0x1FB0 ? 1 : -1];

#endif
