#ifndef MH3U_GAME_UQNPC002_H
#define MH3U_GAME_UQNPC002_H

#include "game/uQuestNpc.h"

/* uQnpc002: 0xE08 bytes, parent uQuestNpc. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uQnpc002 {
    uQuestNpc base; /* 0x000 */
} uQnpc002;
typedef char uQnpc002_size_check[sizeof(uQnpc002) == 0xE08 ? 1 : -1];

#endif
