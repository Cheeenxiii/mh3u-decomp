#ifndef MH3U_GAME_ABOOT_H
#define MH3U_GAME_ABOOT_H

#include "game/aAppAreaBase.h"

/* aBoot: 0x20 bytes, parent aAppAreaBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct aBoot {
    aAppAreaBase base; /* 0x000 */
} aBoot;
typedef char aBoot_size_check[sizeof(aBoot) == 0x20 ? 1 : -1];

#endif
