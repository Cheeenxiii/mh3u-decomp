#ifndef MH3U_GAME_UPOINTSHADOW_H
#define MH3U_GAME_UPOINTSHADOW_H

#include "game/uShadow.h"

/* uPointShadow: 0xD0 bytes, parent uShadow. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uPointShadow {
    uShadow base; /* 0x000 */
    MtVector3 mLightPos; /* 0x0C0 */
} uPointShadow;
typedef char uPointShadow_size_check[sizeof(uPointShadow) == 0xD0 ? 1 : -1];

#endif
