#ifndef MH3U_GAME_UEM020_H
#define MH3U_GAME_UEM020_H

#include "game/uEnemy.h"

/* uEm020_p1A48: what uEnemy.field at 0x1A48 points to when the object is a uEm020 (seen in 12 functions).
   Deduced from code; the real size is not known (the struct stops at the last field seen). */
typedef struct uEm020_p1A48 {
    u8 unk_000[0x3];
    u8 field_003; /* 0x003 n=5 */
    u8 unk_004[0x38];
    f32 field_03C; /* 0x03C n=1 */
    u8 unk_040[0x9A];
    u8 field_0DA; /* 0x0DA n=3 */
    u8 field_0DB; /* 0x0DB n=6 */
    u8 unk_0DC[0x3];
    u8 field_0DF; /* 0x0DF n=1 */
    u8 unk_0E0[0x1AC];
    f32 field_28C; /* 0x28C n=1 */
    u8 unk_290[0x32];
    u8 field_2C2; /* 0x2C2 n=1 */
    u8 unk_2C3[0x507];
    u8 field_7CA; /* 0x7CA n=1 */
    u8 unk_7CB[0xEB];
    u16 field_8B6; /* 0x8B6 n=1 */
    u8 unk_8B8[0x19D];
    u8 field_A55; /* 0xA55 n=1 */
} uEm020_p1A48;

/* uEm020: 0x2070 bytes, parent uEnemy. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct uEm020 {
    uEnemy base; /* 0x000 */
    u8 unk_1E70[0x10];
    f32 field_1E80; /* 0x1E80 n=2 */
    u16 field_1E84; /* 0x1E84 n=1 */
    u8 field_1E86; /* 0x1E86 n=3 */
    u8 field_1E87; /* 0x1E87 n=1 addr-taken */
    u8 field_1E88; /* 0x1E88 n=1 addr-taken */
    u8 field_1E89; /* 0x1E89 n=1 addr-taken */
    u8 field_1E8A; /* 0x1E8A n=1 */
    u8 unk_1E8B[0x1];
    f32 field_1E8C; /* 0x1E8C n=2 */
    s32 field_1E90; /* 0x1E90 n=2 */
    u8 unk_1E94[0x12C];
    void *field_1FC0; /* 0x1FC0 n=3 addr-taken */
    void *field_1FC4; /* 0x1FC4 n=2 addr-taken */
    u8 unk_1FC8[0x58];
    f32 field_2020; /* 0x2020 n=2 */
    u8 unk_2024[0x24];
    s32 field_2048; /* 0x2048 n=1 */
    u8 unk_204C[0x24];
} uEm020;
typedef char uEm020_size_check[sizeof(uEm020) == 0x2070 ? 1 : -1];

#endif
