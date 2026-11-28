#ifndef MH3U_GAME_UEFFECTSCHEDULER_H
#define MH3U_GAME_UEFFECTSCHEDULER_H

#include "game/uScheduler.h"

/* uEffectScheduler: 0x60 bytes, parent uScheduler. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEffectScheduler {
    uScheduler base; /* 0x000 */
    u8 unk_058[0x8];
} uEffectScheduler;
typedef char uEffectScheduler_size_check[sizeof(uEffectScheduler) == 0x60 ? 1 : -1];

#endif
