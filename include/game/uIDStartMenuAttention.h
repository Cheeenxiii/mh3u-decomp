#ifndef MH3U_GAME_UIDSTARTMENUATTENTION_H
#define MH3U_GAME_UIDSTARTMENUATTENTION_H

#include "game/uID.h"

/* uIDStartMenuAttention: 0x1F0 bytes, parent uID. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDStartMenuAttention {
    uID base; /* 0x000 */
    u8 unk_1E8[0x8];
} uIDStartMenuAttention;
typedef char uIDStartMenuAttention_size_check[sizeof(uIDStartMenuAttention) == 0x1F0 ? 1 : -1];

#endif
