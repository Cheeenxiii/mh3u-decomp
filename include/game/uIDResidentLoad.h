#ifndef MH3U_GAME_UIDRESIDENTLOAD_H
#define MH3U_GAME_UIDRESIDENTLOAD_H

#include "game/uID.h"

/* uIDResidentLoad: 0x1E8 bytes, parent uID. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDResidentLoad {
    uID base; /* 0x000 */
} uIDResidentLoad;
typedef char uIDResidentLoad_size_check[sizeof(uIDResidentLoad) == 0x1E8 ? 1 : -1];

#endif
