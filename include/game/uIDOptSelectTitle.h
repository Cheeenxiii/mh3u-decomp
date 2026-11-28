#ifndef MH3U_GAME_UIDOPTSELECTTITLE_H
#define MH3U_GAME_UIDOPTSELECTTITLE_H

#include "game/uID.h"

/* uIDOptSelectTitle: 0x1F0 bytes, parent uID. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDOptSelectTitle {
    uID base; /* 0x000 */
    u8 unk_1E8[0x8];
} uIDOptSelectTitle;
typedef char uIDOptSelectTitle_size_check[sizeof(uIDOptSelectTitle) == 0x1F0 ? 1 : -1];

#endif
