#ifndef MH3U_GAME_UIDPANELBUTTONMULTIFISHERYTAB_H
#define MH3U_GAME_UIDPANELBUTTONMULTIFISHERYTAB_H

#include "game/uIDPanelButtonMulti.h"

/* uIDPanelButtonMultiFisheryTab: 0x588 bytes, parent uIDPanelButtonMulti. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDPanelButtonMultiFisheryTab {
    uIDPanelButtonMulti base; /* 0x000 */
    u8 unk_4D8[0xB0];
} uIDPanelButtonMultiFisheryTab;
typedef char uIDPanelButtonMultiFisheryTab_size_check[sizeof(uIDPanelButtonMultiFisheryTab) == 0x588 ? 1 : -1];

#endif
