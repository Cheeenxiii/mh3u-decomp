#ifndef MH3U_GAME_USTAGESCHEDULER_H
#define MH3U_GAME_USTAGESCHEDULER_H

#include "game/uScheduler.h"

/* uStageScheduler: 0x58 bytes, parent uScheduler. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uStageScheduler {
    uScheduler base; /* 0x000 */
} uStageScheduler;
typedef char uStageScheduler_size_check[sizeof(uStageScheduler) == 0x58 ? 1 : -1];

#endif
