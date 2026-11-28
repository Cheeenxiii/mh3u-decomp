#ifndef MH3U_GAME_UIDCOCKPIT_H
#define MH3U_GAME_UIDCOCKPIT_H

#include "game/uID.h"

/* uIDCockpit: 0x1F8 bytes, parent uID. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDCockpit {
    uID base; /* 0x000 */
    u8 unk_1E8[0x10];
} uIDCockpit;
typedef char uIDCockpit_size_check[sizeof(uIDCockpit) == 0x1F8 ? 1 : -1];

#endif
