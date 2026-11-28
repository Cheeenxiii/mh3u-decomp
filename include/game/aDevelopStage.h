#ifndef MH3U_GAME_ADEVELOPSTAGE_H
#define MH3U_GAME_ADEVELOPSTAGE_H

#include "game/aAppAreaBase.h"

/* aDevelopStage: 0x20 bytes, parent aAppAreaBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct aDevelopStage {
    aAppAreaBase base; /* 0x000 */
} aDevelopStage;
typedef char aDevelopStage_size_check[sizeof(aDevelopStage) == 0x20 ? 1 : -1];

#endif
