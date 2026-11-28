#ifndef MH3U_GAME_UPLAYERPREVIEW_H
#define MH3U_GAME_UPLAYERPREVIEW_H

#include "game/uPlayer.h"

/* uPlayerPreview: 0x26B0 bytes, parent uPlayer. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uPlayerPreview {
    uPlayer base; /* 0x000 */
    u8 unk_26A8[0x8];
} uPlayerPreview;
typedef char uPlayerPreview_size_check[sizeof(uPlayerPreview) == 0x26B0 ? 1 : -1];

#endif
