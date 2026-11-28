#ifndef MH3U_GAME_UEM008_H
#define MH3U_GAME_UEM008_H

#include "game/uEnemy.h"

/* uEm008_p1A48: what uEnemy.field at 0x1A48 points to when the object is a uEm008 (seen in 12 functions).
   Deduced from code; the real size is not known (the struct stops at the last field seen). */
typedef struct uEm008_p1A48 {
    u8 unk_000[0x3];
    u8 field_003; /* 0x003 n=7 */
    u8 unk_004[0xD6];
    u8 field_0DA; /* 0x0DA n=2 */
    u8 field_0DB; /* 0x0DB n=2 */
    u8 field_0DC; /* 0x0DC n=1 */
    u8 unk_0DD[0x1];
    u8 field_0DE; /* 0x0DE n=7 */
    u8 field_0DF; /* 0x0DF n=1 */
    u8 field_0E0; /* 0x0E0 n=1 */
    u8 unk_0E1[0x16];
    u8 field_0F7; /* 0x0F7 n=1 */
    u8 unk_0F8[0x1];
    u8 field_0F9; /* 0x0F9 n=1 */
    u8 field_0FA; /* 0x0FA n=1 */
    u8 unk_0FB[0x2B5];
    s32 field_3B0; /* 0x3B0 n=1 */
    u8 unk_3B4[0x55];
    u8 field_409; /* 0x409 n=2 */
    u8 unk_40A[0x38B];
    u8 field_795; /* 0x795 n=1 */
    u8 unk_796[0x1C1];
    u8 field_957; /* 0x957 n=1 */
} uEm008_p1A48;

/* uEm008: 0x1F28 bytes, parent uEnemy. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct uEm008 {
    uEnemy base; /* 0x000 */
    u8 unk_1E70[0xB0];
    void *field_1F20; /* 0x1F20 n=1 */
    void *field_1F24; /* 0x1F24 n=1 */
} uEm008;
typedef char uEm008_size_check[sizeof(uEm008) == 0x1F28 ? 1 : -1];

#endif
