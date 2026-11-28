#ifndef MH3U_GAME_CGUIOBJPOLYGON_H
#define MH3U_GAME_CGUIOBJPOLYGON_H

#include "game/cGUIObj2D.h"

/* cGUIObjPolygon: 0xE0 bytes, parent cGUIObj2D. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cGUIObjPolygon {
    cGUIObj2D base; /* 0x000 */
    u8 unk_0C0[0x20];
} cGUIObjPolygon;
typedef char cGUIObjPolygon_size_check[sizeof(cGUIObjPolygon) == 0xE0 ? 1 : -1];

#endif
