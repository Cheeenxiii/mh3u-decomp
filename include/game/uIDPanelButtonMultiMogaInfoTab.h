#ifndef MH3U_GAME_UIDPANELBUTTONMULTIMOGAINFOTAB_H
#define MH3U_GAME_UIDPANELBUTTONMULTIMOGAINFOTAB_H

#include "game/uIDPanelButtonMulti.h"

/* uIDPanelButtonMultiMogaInfoTab: 0x580 bytes, parent uIDPanelButtonMulti. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDPanelButtonMultiMogaInfoTab {
    uIDPanelButtonMulti base; /* 0x000 */
    u8 unk_4D8[0xA8];
} uIDPanelButtonMultiMogaInfoTab;
typedef char uIDPanelButtonMultiMogaInfoTab_size_check[sizeof(uIDPanelButtonMultiMogaInfoTab) == 0x580 ? 1 : -1];

#endif
