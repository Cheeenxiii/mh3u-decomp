#ifndef MH3U_GAME_UAPPGUI_H
#define MH3U_GAME_UAPPGUI_H

#include "game/uGUI.h"

/* uAppGUI: 0x178 bytes, parent uGUI. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uAppGUI {
    uGUI base; /* 0x000 */
} uAppGUI;
typedef char uAppGUI_size_check[sizeof(uAppGUI) == 0x178 ? 1 : -1];

#endif
