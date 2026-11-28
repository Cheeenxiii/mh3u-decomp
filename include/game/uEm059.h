#ifndef MH3U_GAME_UEM059_H
#define MH3U_GAME_UEM059_H

#include "game/uEnemy.h"

/* uEm059_p1A48: what uEnemy.field at 0x1A48 points to when the object is a uEm059 (seen in 6 functions).
   Deduced from code; the real size is not known (the struct stops at the last field seen). */
typedef struct uEm059_p1A48 {
    u8 unk_000[0x3];
    u8 field_003; /* 0x003 n=1 */
    u8 unk_004[0x94];
    f32 field_098; /* 0x098 n=1 */
    u8 unk_09C[0x3E];
    u8 field_0DA; /* 0x0DA n=1 */
    u8 unk_0DB[0x1];
    u8 field_0DC; /* 0x0DC n=1 */
    u8 unk_0DD[0x2];
    u8 field_0DF; /* 0x0DF n=3 */
    u8 field_0E0; /* 0x0E0 n=1 */
    u8 unk_0E1[0x15];
    u8 field_0F6; /* 0x0F6 n=1 */
    u8 unk_0F7[0x28A];
    u8 field_381; /* 0x381 n=1 */
    u8 unk_382[0x2E];
    s32 field_3B0; /* 0x3B0 n=1 */
    u8 unk_3B4[0x749];
    u8 field_AFD; /* 0xAFD n=1 */
} uEm059_p1A48;

/* uEm059: 0x2018 bytes, parent uEnemy. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct uEm059 {
    uEnemy base; /* 0x000 */
    u8 unk_1E70[0x2];
    u8 field_1E72; /* 0x1E72 n=2 */
    u8 field_1E73; /* 0x1E73 n=2 */
    u8 unk_1E74[0x58];
    s32 field_1ECC; /* 0x1ECC n=1 */
    s32 field_1ED0; /* 0x1ED0 n=1 */
    u8 unk_1ED4[0x4];
    u8 field_1ED8; /* 0x1ED8 n=1 */
    u8 unk_1ED9[0x87];
    void *field_1F60; /* 0x1F60 n=1 */
    s32 field_1F64; /* 0x1F64 n=2 */
    s8 field_1F68; /* 0x1F68 n=2 */
    u8 field_1F69; /* 0x1F69 n=1 */
    u8 unk_1F6A[0x2];
    s32 field_1F6C; /* 0x1F6C n=2 */
    u8 unk_1F70[0x5];
    u8 field_1F75; /* 0x1F75 n=1 */
    u8 unk_1F76[0x2];
    f32 field_1F78; /* 0x1F78 n=1 */
    f32 field_1F7C; /* 0x1F7C n=1 */
    u8 unk_1F80[0x30];
    f32 field_1FB0; /* 0x1FB0 n=1 */
    u8 unk_1FB4[0x64];
} uEm059;
typedef char uEm059_size_check[sizeof(uEm059) == 0x2018 ? 1 : -1];

#endif
