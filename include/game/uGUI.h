#ifndef MH3U_GAME_UGUI_H
#define MH3U_GAME_UGUI_H

#include "game/uCoord.h"

/* uGUI: 0x178 bytes, parent uCoord. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uGUI {
    uCoord base; /* 0x000 */
    u8 unk_0F0[0x88];
} uGUI;
typedef char uGUI_size_check[sizeof(uGUI) == 0x178 ? 1 : -1];

#endif
