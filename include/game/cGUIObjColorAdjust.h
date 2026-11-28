#ifndef MH3U_GAME_CGUIOBJCOLORADJUST_H
#define MH3U_GAME_CGUIOBJCOLORADJUST_H

#include "game/cGUIObject.h"

/* cGUIObjColorAdjust: 0xC8 bytes, parent cGUIObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cGUIObjColorAdjust {
    cGUIObject base; /* 0x000 */
    u8 unk_098[0x30];
} cGUIObjColorAdjust;
typedef char cGUIObjColorAdjust_size_check[sizeof(cGUIObjColorAdjust) == 0xC8 ? 1 : -1];

#endif
