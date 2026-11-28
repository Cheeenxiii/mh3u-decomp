#ifndef MH3U_GAME_UIDARENABOARDBG_H
#define MH3U_GAME_UIDARENABOARDBG_H

#include "game/uIDArena.h"

/* uIDArenaBoardBG: 0x230 bytes, parent uIDArena. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDArenaBoardBG {
    uIDArena base; /* 0x000 */
    u8 unk_210[0x20];
} uIDArenaBoardBG;
typedef char uIDArenaBoardBG_size_check[sizeof(uIDArenaBoardBG) == 0x230 ? 1 : -1];

#endif
