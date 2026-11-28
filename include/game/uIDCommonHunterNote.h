#ifndef MH3U_GAME_UIDCOMMONHUNTERNOTE_H
#define MH3U_GAME_UIDCOMMONHUNTERNOTE_H

#include "game/uIDCommon.h"

/* uIDCommonHunterNote: 0x208 bytes, parent uIDCommon. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDCommonHunterNote {
    uIDCommon base; /* 0x000 */
} uIDCommonHunterNote;
typedef char uIDCommonHunterNote_size_check[sizeof(uIDCommonHunterNote) == 0x208 ? 1 : -1];

#endif
