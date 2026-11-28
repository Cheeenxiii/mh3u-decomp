#ifndef MH3U_GAME_UQNPC002_H
#define MH3U_GAME_UQNPC002_H

#include "game/uQuestNpc.h"

/* uQnpc002_pD5C: what uCharacter.field at 0xD5C points to when the object is a uQnpc002 (seen in 17 functions).
   Deduced from code; the real size is not known (the struct stops at the last field seen). */
typedef struct uQnpc002_pD5C {
    u8 unk_000[0x1];
    u8 field_001; /* 0x001 n=2 */
    u8 unk_002[0x1];
    u8 field_003; /* 0x003 n=2 */
    u8 unk_004[0x1];
    u8 field_005; /* 0x005 n=10 */
    u8 field_006; /* 0x006 n=2 */
    u8 field_007; /* 0x007 n=2 */
    f32 field_008; /* 0x008 n=3 */
    u8 unk_00C[0x31];
    u8 field_03D; /* 0x03D n=1 */
    u8 unk_03E[0x2];
    s32 field_040; /* 0x040 n=1 */
    u8 field_044; /* 0x044 n=1 */
    u8 field_045; /* 0x045 n=2 */
    u8 field_046; /* 0x046 n=2 */
    u8 field_047; /* 0x047 n=5 */
    u8 field_048; /* 0x048 n=2 */
    u8 field_049; /* 0x049 n=1 */
    u8 unk_04A[0xE];
    f32 field_058; /* 0x058 n=1 */
} uQnpc002_pD5C;

/* uQnpc002: 0xE08 bytes, parent uQuestNpc. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct uQnpc002 {
    uQuestNpc base; /* 0x000 */
} uQnpc002;
typedef char uQnpc002_size_check[sizeof(uQnpc002) == 0xE08 ? 1 : -1];

#endif
