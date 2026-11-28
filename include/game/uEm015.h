#ifndef MH3U_GAME_UEM015_H
#define MH3U_GAME_UEM015_H

#include "game/uEnemy.h"

/* uEm015_p1A48: what uEnemy.field at 0x1A48 points to when the object is a uEm015 (seen in 16 functions).
   Deduced from code; the real size is not known (the struct stops at the last field seen). */
typedef struct uEm015_p1A48 {
    u8 unk_000[0x3];
    u8 field_003; /* 0x003 n=7 */
    u8 unk_004[0x5];
    u8 field_009; /* 0x009 n=1 */
    u8 unk_00A[0x12];
    s16 field_01C; /* 0x01C n=1 */
    u8 unk_01E[0x1E];
    f32 field_03C; /* 0x03C n=1 */
    u8 unk_040[0x30];
    f32 field_070; /* 0x070 n=1 */
    f32 field_074; /* 0x074 n=1 */
    f32 field_078; /* 0x078 n=1 */
    u8 unk_07C[0x5E];
    u8 field_0DA; /* 0x0DA n=5 */
    u8 field_0DB; /* 0x0DB n=7 */
    u8 field_0DC; /* 0x0DC n=4 */
    u8 unk_0DD[0x1];
    u8 field_0DE; /* 0x0DE n=2 */
    u8 field_0DF; /* 0x0DF n=2 */
    u8 field_0E0; /* 0x0E0 n=1 */
    u8 unk_0E1[0x16];
    u8 field_0F7; /* 0x0F7 n=1 */
    u8 unk_0F8[0x1];
    u8 field_0F9; /* 0x0F9 n=1 */
    u8 field_0FA; /* 0x0FA n=1 */
    u8 unk_0FB[0x45];
    u16 field_140; /* 0x140 n=1 */
    u8 unk_142[0x14A];
    f32 field_28C; /* 0x28C n=1 */
    u8 unk_290[0x30];
    u8 field_2C0; /* 0x2C0 n=1 */
    u8 unk_2C1[0x4];
    u8 field_2C5; /* 0x2C5 n=1 */
    u8 unk_2C6[0x141];
    u8 field_407; /* 0x407 n=1 */
    u8 unk_408[0x400];
    f32 field_808; /* 0x808 n=1 */
    u8 unk_80C[0x14];
    f32 field_820; /* 0x820 n=1 */
    u8 unk_824[0x92];
    u16 field_8B6; /* 0x8B6 n=1 */
    u8 unk_8B8[0x232];
    u8 field_AEA; /* 0xAEA n=1 */
} uEm015_p1A48;

/* uEm015: 0x1FF0 bytes, parent uEnemy. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct uEm015 {
    uEnemy base; /* 0x000 */
    f32 field_1E70; /* 0x1E70 n=2 */
    u8 unk_1E74[0x4]; /* 0x1E74 sub-object (address taken) */
    u8 unk_1E78[0x4]; /* 0x1E78 sub-object (address taken) */
    f32 field_1E7C; /* 0x1E7C n=1 */
    f32 field_1E80; /* 0x1E80 n=1 */
    u8 unk_1E84[0x14];
    u8 field_1E98; /* 0x1E98 n=2 */
    u8 field_1E99; /* 0x1E99 n=2 */
    u8 field_1E9A; /* 0x1E9A n=2 */
    u8 field_1E9B; /* 0x1E9B n=2 */
    u8 field_1E9C; /* 0x1E9C n=2 */
    u8 field_1E9D; /* 0x1E9D n=2 */
    u8 field_1E9E; /* 0x1E9E n=2 */
    u8 field_1E9F; /* 0x1E9F n=2 */
    u8 field_1EA0; /* 0x1EA0 n=2 */
    u8 field_1EA1; /* 0x1EA1 n=1 */
    u8 unk_1EA2[0x126];
    void *field_1FC8; /* 0x1FC8 n=1 */
    u8 field_1FCC; /* 0x1FCC n=1 */
    u8 unk_1FCD[0x3];
    s32 field_1FD0; /* 0x1FD0 n=2 */
    s32 field_1FD4; /* 0x1FD4 n=1 */
    u8 unk_1FD8[0x18];
} uEm015;
typedef char uEm015_size_check[sizeof(uEm015) == 0x1FF0 ? 1 : -1];

#endif
