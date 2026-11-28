#ifndef MH3U_GAME_SYURE_H
#define MH3U_GAME_SYURE_H

#include "game/sAppSystemBase.h"

/* sYure: 0x14 bytes, parent sAppSystemBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sYure {
    sAppSystemBase base; /* 0x000 */
} sYure;
typedef char sYure_size_check[sizeof(sYure) == 0x14 ? 1 : -1];

#endif
