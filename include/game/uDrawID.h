#ifndef MH3U_GAME_UDRAWID_H
#define MH3U_GAME_UDRAWID_H

#include "game/cUnit.h"

/* uDrawID: 0x40 bytes, parent cUnit. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uDrawID {
    cUnit base; /* 0x000 */
    u8 unk_030[0x10];
} uDrawID;
typedef char uDrawID_size_check[sizeof(uDrawID) == 0x40 ? 1 : -1];

#endif
