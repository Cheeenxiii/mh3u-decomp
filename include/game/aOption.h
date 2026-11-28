#ifndef MH3U_GAME_AOPTION_H
#define MH3U_GAME_AOPTION_H

#include "game/aAppAreaBase.h"

/* aOption: 0x20 bytes, parent aAppAreaBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct aOption {
    aAppAreaBase base; /* 0x000 */
} aOption;
typedef char aOption_size_check[sizeof(aOption) == 0x20 ? 1 : -1];

#endif
