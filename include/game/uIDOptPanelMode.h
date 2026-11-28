#ifndef MH3U_GAME_UIDOPTPANELMODE_H
#define MH3U_GAME_UIDOPTPANELMODE_H

#include "game/uID.h"

/* uIDOptPanelMode: 0x1F8 bytes, parent uID. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDOptPanelMode {
    uID base; /* 0x000 */
    u8 unk_1E8[0x10];
} uIDOptPanelMode;
typedef char uIDOptPanelMode_size_check[sizeof(uIDOptPanelMode) == 0x1F8 ? 1 : -1];

#endif
