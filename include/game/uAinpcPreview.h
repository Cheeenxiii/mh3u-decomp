#ifndef MH3U_GAME_UAINPCPREVIEW_H
#define MH3U_GAME_UAINPCPREVIEW_H

#include "game/uAinpc.h"

/* uAinpcPreview: 0x16D0 bytes, parent uAinpc. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uAinpcPreview {
    uAinpc base; /* 0x000 */
    u8 unk_16B8[0x18];
} uAinpcPreview;
typedef char uAinpcPreview_size_check[sizeof(uAinpcPreview) == 0x16D0 ? 1 : -1];

#endif
