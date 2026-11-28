#ifndef MH3U_GAME_UID_H
#define MH3U_GAME_UID_H

#include "game/uGUI.h"

/* uID: 0x1E8 bytes, parent uGUI. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uID {
    uGUI base; /* 0x000 */
    u8 unk_178[0x70];
} uID;
typedef char uID_size_check[sizeof(uID) == 0x1E8 ? 1 : -1];

#endif
