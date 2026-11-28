#ifndef MH3U_GAME_UIDPANELBUTTONMULTI_H
#define MH3U_GAME_UIDPANELBUTTONMULTI_H

#include "game/uIDPanelButton.h"

/* uIDPanelButtonMulti: 0x4D8 bytes, parent uIDPanelButton. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDPanelButtonMulti {
    uIDPanelButton base; /* 0x000 */
    u8 unk_328[0x1B0];
} uIDPanelButtonMulti;
typedef char uIDPanelButtonMulti_size_check[sizeof(uIDPanelButtonMulti) == 0x4D8 ? 1 : -1];

#endif
