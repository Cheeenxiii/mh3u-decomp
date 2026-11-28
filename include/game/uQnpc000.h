#ifndef MH3U_GAME_UQNPC000_H
#define MH3U_GAME_UQNPC000_H

#include "game/uQuestNpc.h"

/* uQnpc000: 0xE08 bytes, parent uQuestNpc. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uQnpc000 {
    uQuestNpc base; /* 0x000 */
} uQnpc000;
typedef char uQnpc000_size_check[sizeof(uQnpc000) == 0xE08 ? 1 : -1];

#endif
