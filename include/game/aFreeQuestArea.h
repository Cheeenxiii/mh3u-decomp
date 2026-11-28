#ifndef MH3U_GAME_AFREEQUESTAREA_H
#define MH3U_GAME_AFREEQUESTAREA_H

#include "game/aAppAreaBase.h"

/* aFreeQuestArea: 0x20 bytes, parent aAppAreaBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct aFreeQuestArea {
    aAppAreaBase base; /* 0x000 */
} aFreeQuestArea;
typedef char aFreeQuestArea_size_check[sizeof(aFreeQuestArea) == 0x20 ? 1 : -1];

#endif
