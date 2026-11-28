#ifndef MH3U_GAME_SAPPLOADTASK_H
#define MH3U_GAME_SAPPLOADTASK_H

#include "game/sAppSystemBase.h"

/* sAppLoadTask: 0x1540 bytes, parent sAppSystemBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sAppLoadTask {
    sAppSystemBase base; /* 0x000 */
    u8 unk_014[0x152C];
} sAppLoadTask;
typedef char sAppLoadTask_size_check[sizeof(sAppLoadTask) == 0x1540 ? 1 : -1];

#endif
