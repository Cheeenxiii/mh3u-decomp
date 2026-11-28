#ifndef MH3U_GAME_UIDARENABACKGROUND_H
#define MH3U_GAME_UIDARENABACKGROUND_H

#include "game/uIDArena.h"

/* uIDArenaBackGround: 0x218 bytes, parent uIDArena. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDArenaBackGround {
    uIDArena base; /* 0x000 */
    u8 unk_210[0x8];
} uIDArenaBackGround;
typedef char uIDArenaBackGround_size_check[sizeof(uIDArenaBackGround) == 0x218 ? 1 : -1];

#endif
