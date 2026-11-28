#ifndef MH3U_GAME_UIDLOBBYSHONEW_H
#define MH3U_GAME_UIDLOBBYSHONEW_H

#include "game/uIDCommon.h"

/* uIDLobbyShoNew: 0x218 bytes, parent uIDCommon. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDLobbyShoNew {
    uIDCommon base; /* 0x000 */
    u8 unk_208[0x10];
} uIDLobbyShoNew;
typedef char uIDLobbyShoNew_size_check[sizeof(uIDLobbyShoNew) == 0x218 ? 1 : -1];

#endif
