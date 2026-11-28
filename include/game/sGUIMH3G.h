#ifndef MH3U_GAME_SGUIMH3G_H
#define MH3U_GAME_SGUIMH3G_H

#include "game/sGUI.h"

/* sGUIMH3G: 0xC8 bytes, parent sGUI. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sGUIMH3G {
    sGUI base; /* 0x000 */
    u8 unk_0B0[0x18];
} sGUIMH3G;
typedef char sGUIMH3G_size_check[sizeof(sGUIMH3G) == 0xC8 ? 1 : -1];

#endif
