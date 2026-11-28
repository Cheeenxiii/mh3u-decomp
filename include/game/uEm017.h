#ifndef MH3U_GAME_UEM017_H
#define MH3U_GAME_UEM017_H

#include "game/uEnemy.h"

/* uEm017_p1A48: what uEnemy.field at 0x1A48 points to when the object is a uEm017 (seen in 14 functions).
   Deduced from code; the real size is not known (the struct stops at the last field seen). */
typedef struct uEm017_p1A48 {
    u8 unk_000[0x3];
    u8 field_003; /* 0x003 n=11 */
    u8 unk_004[0x38];
    f32 field_03C; /* 0x03C n=1 */
    u8 unk_040[0x9A];
    u8 field_0DA; /* 0x0DA n=2 */
    u8 field_0DB; /* 0x0DB n=1 */
    u8 field_0DC; /* 0x0DC n=2 */
    u8 unk_0DD[0x2];
    u8 field_0DF; /* 0x0DF n=1 */
    u8 field_0E0; /* 0x0E0 n=1 */
    u8 unk_0E1[0x43];
    f32 field_124; /* 0x124 n=2 */
    u8 unk_128[0x831];
    u8 field_959; /* 0x959 n=1 */
    u8 unk_95A[0x190];
    u8 field_AEA; /* 0xAEA n=1 */
} uEm017_p1A48;

/* uEm017: 0x1FD0 bytes, parent uEnemy. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct uEm017 {
    uEnemy base; /* 0x000 */
    u8 unk_1E70[0x30];
    u16 field_1EA0; /* 0x1EA0 n=1 */
    u16 field_1EA2; /* 0x1EA2 n=1 */
    u16 field_1EA4; /* 0x1EA4 n=1 */
    u16 field_1EA6; /* 0x1EA6 n=1 */
    u8 unk_1EA8[0x8];
    u8 field_1EB0; /* 0x1EB0 n=1 */
    u8 unk_1EB1[0x113];
    void *field_1FC4; /* 0x1FC4 n=1 addr-taken */
    s32 field_1FC8; /* 0x1FC8 n=2 */
    s32 field_1FCC; /* 0x1FCC n=2 */
} uEm017;
typedef char uEm017_size_check[sizeof(uEm017) == 0x1FD0 ? 1 : -1];

#endif
