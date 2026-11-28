#ifndef MH3U_GAME_UIDPANELMODULE_H
#define MH3U_GAME_UIDPANELMODULE_H

#include "game/uIDPanel.h"

/* uIDPanelModule: 0xC98 bytes, parent uIDPanel. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDPanelModule {
    uIDPanel base; /* 0x000 */
    u8 unk_298[0xA00];
} uIDPanelModule;
typedef char uIDPanelModule_size_check[sizeof(uIDPanelModule) == 0xC98 ? 1 : -1];

#endif
