#ifndef MH3U_GAME_ADEVELOPAREA_H
#define MH3U_GAME_ADEVELOPAREA_H

#include "game/aAppAreaBase.h"

/* aDevelopArea: 0x20 bytes, parent aAppAreaBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct aDevelopArea {
    aAppAreaBase base; /* 0x000 */
} aDevelopArea;
typedef char aDevelopArea_size_check[sizeof(aDevelopArea) == 0x20 ? 1 : -1];

#endif
