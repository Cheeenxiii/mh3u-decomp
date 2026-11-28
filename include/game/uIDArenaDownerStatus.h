#ifndef MH3U_GAME_UIDARENADOWNERSTATUS_H
#define MH3U_GAME_UIDARENADOWNERSTATUS_H

#include "game/uIDArena.h"

/* uIDArenaDownerStatus: 0x328 bytes, parent uIDArena. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDArenaDownerStatus {
    uIDArena base; /* 0x000 */
    u8 unk_210[0x118];
} uIDArenaDownerStatus;
typedef char uIDArenaDownerStatus_size_check[sizeof(uIDArenaDownerStatus) == 0x328 ? 1 : -1];

#endif
