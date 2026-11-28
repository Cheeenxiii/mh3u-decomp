#ifndef MH3U_GAME_UQNPC001_H
#define MH3U_GAME_UQNPC001_H

#include "game/uQuestNpc.h"

/* uQnpc001: 0xE08 bytes, parent uQuestNpc. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uQnpc001 {
    uQuestNpc base; /* 0x000 */
} uQnpc001;
typedef char uQnpc001_size_check[sizeof(uQnpc001) == 0xE08 ? 1 : -1];

#endif
