#ifndef MH3U_GAME_UIDFONT_H
#define MH3U_GAME_UIDFONT_H

#include "game/uIDCommon.h"

/* uIDFont: 0x5D8 bytes, parent uIDCommon. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDFont {
    uIDCommon base; /* 0x000 */
    u8 unk_208[0x3D0];
} uIDFont;
typedef char uIDFont_size_check[sizeof(uIDFont) == 0x5D8 ? 1 : -1];

#endif
