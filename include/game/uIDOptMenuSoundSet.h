#ifndef MH3U_GAME_UIDOPTMENUSOUNDSET_H
#define MH3U_GAME_UIDOPTMENUSOUNDSET_H

#include "game/uID.h"

/* uIDOptMenuSoundSet: 0x1F0 bytes, parent uID. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDOptMenuSoundSet {
    uID base; /* 0x000 */
    u8 unk_1E8[0x8];
} uIDOptMenuSoundSet;
typedef char uIDOptMenuSoundSet_size_check[sizeof(uIDOptMenuSoundSet) == 0x1F0 ? 1 : -1];

#endif
