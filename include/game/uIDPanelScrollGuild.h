#ifndef MH3U_GAME_UIDPANELSCROLLGUILD_H
#define MH3U_GAME_UIDPANELSCROLLGUILD_H

#include "game/uIDPanelScroll.h"

/* uIDPanelScrollGuild: 0x530 bytes, parent uIDPanelScroll. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDPanelScrollGuild {
    uIDPanelScroll base; /* 0x000 */
    u8 unk_358[0x1D8];
} uIDPanelScrollGuild;
typedef char uIDPanelScrollGuild_size_check[sizeof(uIDPanelScrollGuild) == 0x530 ? 1 : -1];

#endif
