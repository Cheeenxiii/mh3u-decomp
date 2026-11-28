#ifndef MH3U_GAME_UIDPANEL_H
#define MH3U_GAME_UIDPANEL_H

#include "game/uID.h"

/* uIDPanel: 0x298 bytes, parent uID. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDPanel {
    uID base; /* 0x000 */
    u8 unk_1E8[0xB0];
} uIDPanel;
typedef char uIDPanel_size_check[sizeof(uIDPanel) == 0x298 ? 1 : -1];

#endif
