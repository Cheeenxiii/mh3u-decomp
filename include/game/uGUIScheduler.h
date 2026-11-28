#ifndef MH3U_GAME_UGUISCHEDULER_H
#define MH3U_GAME_UGUISCHEDULER_H

#include "game/uGUI.h"

/* uGUIScheduler: 0x178 bytes, parent uGUI. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uGUIScheduler {
    uGUI base; /* 0x000 */
} uGUIScheduler;
typedef char uGUIScheduler_size_check[sizeof(uGUIScheduler) == 0x178 ? 1 : -1];

#endif
