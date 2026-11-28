#ifndef MH3U_GAME_UIDPANELBUTTONARROW_H
#define MH3U_GAME_UIDPANELBUTTONARROW_H

#include "game/uIDPanelButton.h"

/* uIDPanelButtonArrow: 0x328 bytes, parent uIDPanelButton. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDPanelButtonArrow {
    uIDPanelButton base; /* 0x000 */
} uIDPanelButtonArrow;
typedef char uIDPanelButtonArrow_size_check[sizeof(uIDPanelButtonArrow) == 0x328 ? 1 : -1];

#endif
