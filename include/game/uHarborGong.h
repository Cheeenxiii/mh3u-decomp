#ifndef MH3U_GAME_UHARBORGONG_H
#define MH3U_GAME_UHARBORGONG_H

#include "game/uStageScheduler.h"

/* uHarborGong: 0x58 bytes, parent uStageScheduler. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uHarborGong {
    uStageScheduler base; /* 0x000 */
} uHarborGong;
typedef char uHarborGong_size_check[sizeof(uHarborGong) == 0x58 ? 1 : -1];

#endif
