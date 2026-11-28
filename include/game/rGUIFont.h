#ifndef MH3U_GAME_RGUIFONT_H
#define MH3U_GAME_RGUIFONT_H

#include "game/cResource.h"

/* rGUIFont: 0xC0 bytes, parent cResource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rGUIFont {
    cResource base; /* 0x000 */
    u8 unk_060[0x60];
} rGUIFont;
typedef char rGUIFont_size_check[sizeof(rGUIFont) == 0xC0 ? 1 : -1];

#endif
