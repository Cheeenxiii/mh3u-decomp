#ifndef MH3U_GAME_UIDCOMMONFRAME_H
#define MH3U_GAME_UIDCOMMONFRAME_H

#include "game/uIDCommon.h"

/* uIDCommonFrame: 0x490 bytes, parent uIDCommon. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDCommonFrame {
    uIDCommon base; /* 0x000 */
    u8 unk_208[0x288];
} uIDCommonFrame;
typedef char uIDCommonFrame_size_check[sizeof(uIDCommonFrame) == 0x490 ? 1 : -1];

#endif
