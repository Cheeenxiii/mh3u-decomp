#ifndef MH3U_GAME_AQUESTAREA_H
#define MH3U_GAME_AQUESTAREA_H

#include "game/aAppAreaBase.h"

/* aQuestArea: 0x2C bytes, parent aAppAreaBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct aQuestArea {
    aAppAreaBase base; /* 0x000 */
    u8 unk_020[0xC];
} aQuestArea;
typedef char aQuestArea_size_check[sizeof(aQuestArea) == 0x2C ? 1 : -1];

#endif
