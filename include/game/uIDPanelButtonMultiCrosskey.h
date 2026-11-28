#ifndef MH3U_GAME_UIDPANELBUTTONMULTICROSSKEY_H
#define MH3U_GAME_UIDPANELBUTTONMULTICROSSKEY_H

#include "game/uIDPanelButtonMulti.h"

/* uIDPanelButtonMultiCrosskey: 0x528 bytes, parent uIDPanelButtonMulti. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDPanelButtonMultiCrosskey {
    uIDPanelButtonMulti base; /* 0x000 */
    u8 unk_4D8[0x50];
} uIDPanelButtonMultiCrosskey;
typedef char uIDPanelButtonMultiCrosskey_size_check[sizeof(uIDPanelButtonMultiCrosskey) == 0x528 ? 1 : -1];

#endif
