#ifndef MH3U_GAME_UIDOPTSOUNDBGM_H
#define MH3U_GAME_UIDOPTSOUNDBGM_H

#include "game/uID.h"

/* uIDOptSoundBGM: 0x1F8 bytes, parent uID. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDOptSoundBGM {
    uID base; /* 0x000 */
    u8 unk_1E8[0x10];
} uIDOptSoundBGM;
typedef char uIDOptSoundBGM_size_check[sizeof(uIDOptSoundBGM) == 0x1F8 ? 1 : -1];

#endif
