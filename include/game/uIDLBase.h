#ifndef MH3U_GAME_UIDLBASE_H
#define MH3U_GAME_UIDLBASE_H

#include "game/uID.h"

/* uIDLBase: 0x1E8 bytes, parent uID. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDLBase {
    uID base; /* 0x000 */
} uIDLBase;
typedef char uIDLBase_size_check[sizeof(uIDLBase) == 0x1E8 ? 1 : -1];

#endif
