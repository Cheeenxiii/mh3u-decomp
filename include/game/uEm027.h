#ifndef MH3U_GAME_UEM027_H
#define MH3U_GAME_UEM027_H

#include "game/uEnemy.h"

/* uEm027_p1A48: what uEnemy.field at 0x1A48 points to when the object is a uEm027 (seen in 12 functions).
   Deduced from code; the real size is not known (the struct stops at the last field seen). */
typedef struct uEm027_p1A48 {
    u8 unk_000[0x3];
    u8 field_003; /* 0x003 n=8 */
    u8 unk_004[0x6];
    u8 field_00A; /* 0x00A n=4 */
    u8 unk_00B[0x11];
    u16 field_01C; /* 0x01C n=1 */
    u8 unk_01E[0x1A];
    f32 field_038; /* 0x038 n=1 */
    f32 field_03C; /* 0x03C n=1 */
    f32 field_040; /* 0x040 n=1 */
    u8 unk_044[0x3C];
    s32 field_080; /* 0x080 n=1 */
    s32 field_084; /* 0x084 n=1 */
    s32 field_088; /* 0x088 n=1 */
    s32 field_08C; /* 0x08C n=2 */
    u8 unk_090[0x4A];
    u8 field_0DA; /* 0x0DA n=3 */
    u8 field_0DB; /* 0x0DB n=6 */
    u8 unk_0DC[0xA];
    u16 field_0E6; /* 0x0E6 n=1 */
    u8 unk_0E8[0x58];
    u16 field_140; /* 0x140 n=1 */
    u8 unk_142[0x23D];
    u8 field_37F; /* 0x37F n=1 */
    u8 unk_380[0x5A];
    u8 field_3DA; /* 0x3DA n=3 */
    u8 unk_3DB[0x3BA];
    u8 field_795; /* 0x795 n=1 */
    u8 unk_796[0x354];
    u8 field_AEA; /* 0xAEA n=1 */
    u8 unk_AEB[0x11];
    u8 field_AFC; /* 0xAFC n=1 */
    u8 unk_AFD[0x14B];
    u8 field_C48; /* 0xC48 n=1 */
    u8 field_C49; /* 0xC49 n=1 */
} uEm027_p1A48;

/* uEm027: 0x1F90 bytes, parent uEnemy. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct uEm027 {
    uEnemy base; /* 0x000 */
    s32 field_1E70; /* 0x1E70 n=2 addr-taken */
    s32 field_1E74; /* 0x1E74 n=2 */
    s32 field_1E78; /* 0x1E78 n=2 */
    f32 field_1E7C; /* 0x1E7C n=1 */
    u8 unk_1E80[0x100];
    s32 field_1F80; /* 0x1F80 n=2 */
    s32 field_1F84; /* 0x1F84 n=2 */
    u8 unk_1F88[0x8];
} uEm027;
typedef char uEm027_size_check[sizeof(uEm027) == 0x1F90 ? 1 : -1];

#endif
