#ifndef MH3U_GAME_UIDPANELBUTTONMULTICANTEEN_H
#define MH3U_GAME_UIDPANELBUTTONMULTICANTEEN_H

#include "game/uIDPanelButtonMulti.h"

/* uIDPanelButtonMultiCanteen: 0x570 bytes, parent uIDPanelButtonMulti. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDPanelButtonMultiCanteen {
    uIDPanelButtonMulti base; /* 0x000 */
    u8 unk_4D8[0x98];
} uIDPanelButtonMultiCanteen;
typedef char uIDPanelButtonMultiCanteen_size_check[sizeof(uIDPanelButtonMultiCanteen) == 0x570 ? 1 : -1];

#endif
