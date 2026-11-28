#ifndef MH3U_GAME_RGUI_H
#define MH3U_GAME_RGUI_H

#include "game/cResource.h"

/* rGUI: 0x80 bytes, parent cResource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rGUI {
    cResource base; /* 0x000 */
    u8 unk_060[0x20];
} rGUI;
typedef char rGUI_size_check[sizeof(rGUI) == 0x80 ? 1 : -1];

#endif
