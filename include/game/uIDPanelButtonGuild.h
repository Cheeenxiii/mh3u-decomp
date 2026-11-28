#ifndef MH3U_GAME_UIDPANELBUTTONGUILD_H
#define MH3U_GAME_UIDPANELBUTTONGUILD_H

#include "game/uIDPanelButton.h"

/* uIDPanelButtonGuild: 0x368 bytes, parent uIDPanelButton. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDPanelButtonGuild {
    uIDPanelButton base; /* 0x000 */
    u8 unk_328[0x40];
} uIDPanelButtonGuild;
typedef char uIDPanelButtonGuild_size_check[sizeof(uIDPanelButtonGuild) == 0x368 ? 1 : -1];

#endif
