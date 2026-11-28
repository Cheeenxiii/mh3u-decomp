#ifndef MH3U_GAME_UIDREWARDBOX_H
#define MH3U_GAME_UIDREWARDBOX_H

#include "game/uID.h"

/* uIDRewardBox: 0x7A8 bytes, parent uID. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDRewardBox {
    uID base; /* 0x000 */
    u8 unk_1E8[0x5C0];
} uIDRewardBox;
typedef char uIDRewardBox_size_check[sizeof(uIDRewardBox) == 0x7A8 ? 1 : -1];

#endif
