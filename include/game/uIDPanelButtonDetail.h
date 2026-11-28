#ifndef MH3U_GAME_UIDPANELBUTTONDETAIL_H
#define MH3U_GAME_UIDPANELBUTTONDETAIL_H

#include "game/uIDPanelButton.h"

/* uIDPanelButtonDetail: 0x330 bytes, parent uIDPanelButton. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDPanelButtonDetail {
    uIDPanelButton base; /* 0x000 */
    u8 unk_328[0x8];
} uIDPanelButtonDetail;
typedef char uIDPanelButtonDetail_size_check[sizeof(uIDPanelButtonDetail) == 0x330 ? 1 : -1];

#endif
