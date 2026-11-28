#ifndef MH3U_GAME_USTAGEPROPERTYSCHEDULER_H
#define MH3U_GAME_USTAGEPROPERTYSCHEDULER_H

#include "game/uScheduler.h"

/* uStagePropertyScheduler: 0x58 bytes, parent uScheduler. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uStagePropertyScheduler {
    uScheduler base; /* 0x000 */
} uStagePropertyScheduler;
typedef char uStagePropertyScheduler_size_check[sizeof(uStagePropertyScheduler) == 0x58 ? 1 : -1];

#endif
