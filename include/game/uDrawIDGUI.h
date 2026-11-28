#ifndef MH3U_GAME_UDRAWIDGUI_H
#define MH3U_GAME_UDRAWIDGUI_H

#include "game/uDrawID.h"

/* uDrawIDGUI: 0x48 bytes, parent uDrawID. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uDrawIDGUI {
    uDrawID base; /* 0x000 */
    u8 unk_040[0x8];
} uDrawIDGUI;
typedef char uDrawIDGUI_size_check[sizeof(uDrawIDGUI) == 0x48 ? 1 : -1];

#endif
