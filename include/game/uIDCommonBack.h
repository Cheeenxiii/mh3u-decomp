#ifndef MH3U_GAME_UIDCOMMONBACK_H
#define MH3U_GAME_UIDCOMMONBACK_H

#include "game/uID.h"

/* uIDCommonBack: 0x318 bytes, parent uID. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDCommonBack {
    uID base; /* 0x000 */
    u8 unk_1E8[0x130];
} uIDCommonBack;
typedef char uIDCommonBack_size_check[sizeof(uIDCommonBack) == 0x318 ? 1 : -1];

#endif
