#ifndef MH3U_GAME_UUNIFORMSHADOW_H
#define MH3U_GAME_UUNIFORMSHADOW_H

#include "game/uShadow.h"

/* uUniformShadow: 0xD0 bytes, parent uShadow. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uUniformShadow {
    uShadow base; /* 0x000 */
    MtVector3 mLightDir; /* 0x0C0 */
} uUniformShadow;
typedef char uUniformShadow_size_check[sizeof(uUniformShadow) == 0xD0 ? 1 : -1];

#endif
