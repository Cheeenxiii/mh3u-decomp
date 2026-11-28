#ifndef MH3U_GAME_UIDCOMMONMIX_H
#define MH3U_GAME_UIDCOMMONMIX_H

#include "game/uIDCommon.h"

/* uIDCommonMix: 0x268 bytes, parent uIDCommon. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDCommonMix {
    uIDCommon base; /* 0x000 */
    u8 unk_208[0x60];
} uIDCommonMix;
typedef char uIDCommonMix_size_check[sizeof(uIDCommonMix) == 0x268 ? 1 : -1];

#endif
