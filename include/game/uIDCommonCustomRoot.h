#ifndef MH3U_GAME_UIDCOMMONCUSTOMROOT_H
#define MH3U_GAME_UIDCOMMONCUSTOMROOT_H

#include "game/uIDCommon.h"

/* uIDCommonCustomRoot: 0x210 bytes, parent uIDCommon. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDCommonCustomRoot {
    uIDCommon base; /* 0x000 */
    u8 unk_208[0x8];
} uIDCommonCustomRoot;
typedef char uIDCommonCustomRoot_size_check[sizeof(uIDCommonCustomRoot) == 0x210 ? 1 : -1];

#endif
