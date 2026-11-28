#ifndef MH3U_GAME_UIDSTARTMENUPRESS_H
#define MH3U_GAME_UIDSTARTMENUPRESS_H

#include "game/uID.h"

/* uIDStartMenuPress: 0x1F0 bytes, parent uID. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDStartMenuPress {
    uID base; /* 0x000 */
    u8 unk_1E8[0x8];
} uIDStartMenuPress;
typedef char uIDStartMenuPress_size_check[sizeof(uIDStartMenuPress) == 0x1F0 ? 1 : -1];

#endif
