#ifndef MH3U_GAME_UIDSTARTMENUSELECTTITLE_H
#define MH3U_GAME_UIDSTARTMENUSELECTTITLE_H

#include "game/uID.h"

/* uIDStartMenuSelectTitle: 0x1F0 bytes, parent uID. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDStartMenuSelectTitle {
    uID base; /* 0x000 */
    u8 unk_1E8[0x8];
} uIDStartMenuSelectTitle;
typedef char uIDStartMenuSelectTitle_size_check[sizeof(uIDStartMenuSelectTitle) == 0x1F0 ? 1 : -1];

#endif
