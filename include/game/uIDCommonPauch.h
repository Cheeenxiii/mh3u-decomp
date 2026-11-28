#ifndef MH3U_GAME_UIDCOMMONPAUCH_H
#define MH3U_GAME_UIDCOMMONPAUCH_H

#include "game/uIDCommon.h"

/* uIDCommonPauch: 0x608 bytes, parent uIDCommon. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDCommonPauch {
    uIDCommon base; /* 0x000 */
    u8 unk_208[0x400];
} uIDCommonPauch;
typedef char uIDCommonPauch_size_check[sizeof(uIDCommonPauch) == 0x608 ? 1 : -1];

#endif
