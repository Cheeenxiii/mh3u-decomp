#ifndef MH3U_GAME_UIDSTARTMENUCI_H
#define MH3U_GAME_UIDSTARTMENUCI_H

#include "game/uScheduler.h"

/* uIDStartMenuCI: 0x58 bytes, parent uScheduler. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDStartMenuCI {
    uScheduler base; /* 0x000 */
} uIDStartMenuCI;
typedef char uIDStartMenuCI_size_check[sizeof(uIDStartMenuCI) == 0x58 ? 1 : -1];

#endif
