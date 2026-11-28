#ifndef MH3U_GAME_UIDOPTGAMEEXPAD_H
#define MH3U_GAME_UIDOPTGAMEEXPAD_H

#include "game/uID.h"

/* uIDOptGameExPad: 0x1F0 bytes, parent uID. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDOptGameExPad {
    uID base; /* 0x000 */
    u8 unk_1E8[0x8];
} uIDOptGameExPad;
typedef char uIDOptGameExPad_size_check[sizeof(uIDOptGameExPad) == 0x1F0 ? 1 : -1];

#endif
