#ifndef MH3U_GAME_AHARBORGUILD_H
#define MH3U_GAME_AHARBORGUILD_H

#include "game/aAppAreaBase.h"

/* aHarborGuild: 0x20 bytes, parent aAppAreaBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct aHarborGuild {
    aAppAreaBase base; /* 0x000 */
} aHarborGuild;
typedef char aHarborGuild_size_check[sizeof(aHarborGuild) == 0x20 ? 1 : -1];

#endif
