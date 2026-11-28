#ifndef MH3U_GAME_UEM074_H
#define MH3U_GAME_UEM074_H

#include "game/uEnemy.h"

/* uEm074_p1A48: what uEnemy.field at 0x1A48 points to when the object is a uEm074 (seen in 11 functions).
   Deduced from code; the real size is not known (the struct stops at the last field seen). */
typedef struct uEm074_p1A48 {
    u8 unk_000[0x3];
    u8 field_003; /* 0x003 n=1 */
    u8 unk_004[0x5];
    u8 field_009; /* 0x009 n=1 */
    u8 field_00A; /* 0x00A n=1 */
    u8 unk_00B[0x11];
    s16 field_01C; /* 0x01C n=1 */
    u8 unk_01E[0x66];
    f32 field_084; /* 0x084 n=1 */
    u8 unk_088[0x52];
    u8 field_0DA; /* 0x0DA n=1 */
    u8 field_0DB; /* 0x0DB n=5 */
    u8 field_0DC; /* 0x0DC n=1 */
    u8 unk_0DD[0x2];
    u8 field_0DF; /* 0x0DF n=2 */
    u8 field_0E0; /* 0x0E0 n=1 */
    u8 unk_0E1[0x3F];
    f32 field_120; /* 0x120 n=1 */
    u8 unk_124[0x19D];
    u8 field_2C1; /* 0x2C1 n=1 */
    u8 unk_2C2[0xEE];
    s32 field_3B0; /* 0x3B0 n=1 */
    u8 unk_3B4[0x55];
    u8 field_409; /* 0x409 n=1 */
    u8 unk_40A[0x38B];
    u8 field_795; /* 0x795 n=1 */
    u8 unk_796[0x1B6];
    s16 field_94C; /* 0x94C n=1 */
} uEm074_p1A48;

/* uEm074: 0x20C8 bytes, parent uEnemy. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct uEm074 {
    uEnemy base; /* 0x000 */
    u8 unk_1E70[0x2];
    u8 field_1E72; /* 0x1E72 n=1 */
    u8 unk_1E73[0x91];
    void *field_1F04; /* 0x1F04 n=1 */
    u8 unk_1F08[0x2C];
    s32 field_1F34; /* 0x1F34 n=1 */
    u8 unk_1F38[0x8];
    s32 field_1F40; /* 0x1F40 n=3 */
    u8 unk_1F44[0x144];
    s32 field_2088; /* 0x2088 n=1 */
    s32 field_208C; /* 0x208C n=1 */
    u8 unk_2090[0x4];
    f32 field_2094; /* 0x2094 n=1 */
    s32 field_2098; /* 0x2098 n=2 */
    s32 field_209C; /* 0x209C n=1 */
    s32 field_20A0; /* 0x20A0 n=1 */
    u8 unk_20A4[0x1C];
    s32 field_20C0; /* 0x20C0 n=1 */
    u8 unk_20C4[0x4];
} uEm074;
typedef char uEm074_size_check[sizeof(uEm074) == 0x20C8 ? 1 : -1];

#endif
