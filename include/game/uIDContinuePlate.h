#ifndef MH3U_GAME_UIDCONTINUEPLATE_H
#define MH3U_GAME_UIDCONTINUEPLATE_H

#include "game/uID.h"

/* uIDContinuePlate: 0x1F8 bytes, parent uID. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDContinuePlate {
    uID base; /* 0x000 */
    u8 unk_1E8[0x10];
} uIDContinuePlate;
typedef char uIDContinuePlate_size_check[sizeof(uIDContinuePlate) == 0x1F8 ? 1 : -1];

#endif
