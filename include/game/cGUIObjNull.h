#ifndef MH3U_GAME_CGUIOBJNULL_H
#define MH3U_GAME_CGUIOBJNULL_H

#include "game/cGUIObj2D.h"

/* cGUIObjNull: 0xD0 bytes, parent cGUIObj2D. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cGUIObjNull {
    cGUIObj2D base; /* 0x000 */
    u8 unk_0C0[0x10];
} cGUIObjNull;
typedef char cGUIObjNull_size_check[sizeof(cGUIObjNull) == 0xD0 ? 1 : -1];

#endif
