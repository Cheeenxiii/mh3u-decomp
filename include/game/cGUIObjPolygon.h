#ifndef MH3U_GAME_CGUIOBJPOLYGON_H
#define MH3U_GAME_CGUIOBJPOLYGON_H

#include "game/cGUIObj2D.h"

/* cGUIObjPolygon: 0xE0 bytes, parent cGUIObj2D. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct cGUIObjPolygon {
    cGUIObj2D base; /* 0x000 */
    s32 field_0C0; /* 0x0C0 n=5 */
    s32 field_0C4; /* 0x0C4 n=5 */
    s32 field_0C8; /* 0x0C8 n=5 */
    u8 unk_0CC[0x8]; /* 0x0CC sub-object (address taken) */
    s32 field_0D4; /* 0x0D4 n=5 */
    s32 field_0D8; /* 0x0D8 n=3 */
    u8 unk_0DC[0x4];
} cGUIObjPolygon;
typedef char cGUIObjPolygon_size_check[sizeof(cGUIObjPolygon) == 0xE0 ? 1 : -1];

#endif
