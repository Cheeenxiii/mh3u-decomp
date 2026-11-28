#ifndef MH3U_GAME_UIDOPTSOUNDSE_H
#define MH3U_GAME_UIDOPTSOUNDSE_H

#include "game/uID.h"

/* uIDOptSoundSE: 0x1F8 bytes, parent uID. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDOptSoundSE {
    uID base; /* 0x000 */
    u8 unk_1E8[0x10];
} uIDOptSoundSE;
typedef char uIDOptSoundSE_size_check[sizeof(uIDOptSoundSE) == 0x1F8 ? 1 : -1];

#endif
