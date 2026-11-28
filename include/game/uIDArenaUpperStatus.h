#ifndef MH3U_GAME_UIDARENAUPPERSTATUS_H
#define MH3U_GAME_UIDARENAUPPERSTATUS_H

#include "game/uIDArena.h"

/* uIDArenaUpperStatus: 0x288 bytes, parent uIDArena. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDArenaUpperStatus {
    uIDArena base; /* 0x000 */
    u8 unk_210[0x78];
} uIDArenaUpperStatus;
typedef char uIDArenaUpperStatus_size_check[sizeof(uIDArenaUpperStatus) == 0x288 ? 1 : -1];

#endif
