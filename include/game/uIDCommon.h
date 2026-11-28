#ifndef MH3U_GAME_UIDCOMMON_H
#define MH3U_GAME_UIDCOMMON_H

#include "game/uID.h"

/* uIDCommon: 0x208 bytes, parent uID. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDCommon {
    uID base; /* 0x000 */
    u8 unk_1E8[0x20];
} uIDCommon;
typedef char uIDCommon_size_check[sizeof(uIDCommon) == 0x208 ? 1 : -1];

#endif
