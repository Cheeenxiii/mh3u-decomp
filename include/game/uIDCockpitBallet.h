#ifndef MH3U_GAME_UIDCOCKPITBALLET_H
#define MH3U_GAME_UIDCOCKPITBALLET_H

#include "game/uIDCockpit.h"

/* uIDCockpitBallet: 0x1F8 bytes, parent uIDCockpit. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDCockpitBallet {
    uIDCockpit base; /* 0x000 */
} uIDCockpitBallet;
typedef char uIDCockpitBallet_size_check[sizeof(uIDCockpitBallet) == 0x1F8 ? 1 : -1];

#endif
