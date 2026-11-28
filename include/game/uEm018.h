#ifndef MH3U_GAME_UEM018_H
#define MH3U_GAME_UEM018_H

#include "game/uEnemy.h"

/* uEm018_p1A48: what uEnemy.field at 0x1A48 points to when the object is a uEm018 (seen in 10 functions).
   Deduced from code; the real size is not known (the struct stops at the last field seen). */
typedef struct uEm018_p1A48 {
    u8 field_000; /* 0x000 n=1 */
    u8 unk_001[0x1];
    u8 field_002; /* 0x002 n=1 */
    u8 field_003; /* 0x003 n=2 */
    u8 unk_004[0x5];
    u8 field_009; /* 0x009 n=1 */
    u8 unk_00A[0x12];
    s16 field_01C; /* 0x01C n=1 */
    u8 unk_01E[0xBC];
    u8 field_0DA; /* 0x0DA n=3 */
    u8 field_0DB; /* 0x0DB n=3 */
    u8 field_0DC; /* 0x0DC n=1 */
    u8 unk_0DD[0x2];
    u8 field_0DF; /* 0x0DF n=1 */
    u8 field_0E0; /* 0x0E0 n=2 */
    u8 unk_0E1[0x18];
    u8 field_0F9; /* 0x0F9 n=1 */
    u8 field_0FA; /* 0x0FA n=1 */
    u8 unk_0FB[0x29];
    f32 field_124; /* 0x124 n=1 */
    u8 unk_128[0x18];
    u16 field_140; /* 0x140 n=1 */
    u8 unk_142[0x23F];
    u8 field_381; /* 0x381 n=1 */
    u8 unk_382[0x2E];
    f32 field_3B0; /* 0x3B0 n=1 */
    u8 unk_3B4[0x502];
    u16 field_8B6; /* 0x8B6 n=1 */
    u8 unk_8B8[0x232];
    u8 field_AEA; /* 0xAEA n=1 */
} uEm018_p1A48;

/* uEm018: 0x1FD8 bytes, parent uEnemy. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct uEm018 {
    uEnemy base; /* 0x000 */
    u8 unk_1E70[0xFC];
    s32 field_1F6C; /* 0x1F6C n=3 */
    u8 unk_1F70[0x4];
    void *field_1F74; /* 0x1F74 n=1 */
    u8 field_1F78; /* 0x1F78 n=1 */
    u8 unk_1F79[0x17];
    s32 field_1F90; /* 0x1F90 n=1 */
    u8 unk_1F94[0x14];
    f32 field_1FA8; /* 0x1FA8 n=1 */
    f32 field_1FAC; /* 0x1FAC n=1 */
    f32 field_1FB0; /* 0x1FB0 n=1 */
    u8 unk_1FB4[0x8];
    u8 field_1FBC; /* 0x1FBC n=1 */
    u8 field_1FBD; /* 0x1FBD n=1 */
    s8 field_1FBE; /* 0x1FBE n=1 */
    u8 field_1FBF; /* 0x1FBF n=2 */
    u8 unk_1FC0[0x1];
    u8 field_1FC1; /* 0x1FC1 n=1 */
    u8 unk_1FC2[0x6];
    f32 field_1FC8; /* 0x1FC8 n=1 */
    f32 field_1FCC; /* 0x1FCC n=1 */
    u8 field_1FD0; /* 0x1FD0 n=1 */
    u8 unk_1FD1[0x3];
    f32 field_1FD4; /* 0x1FD4 n=1 */
} uEm018;
typedef char uEm018_size_check[sizeof(uEm018) == 0x1FD8 ? 1 : -1];

#endif
