#ifndef MH3U_GAME_AQUEST_H
#define MH3U_GAME_AQUEST_H

#include "game/aAppAreaBase.h"

/* aQuest: 0x28 bytes, parent aAppAreaBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct aQuest {
    aAppAreaBase base; /* 0x000 */
    u8 unk_020[0x8];
} aQuest;
typedef char aQuest_size_check[sizeof(aQuest) == 0x28 ? 1 : -1];

#endif
