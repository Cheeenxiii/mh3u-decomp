#ifndef MH3U_GAME_UAPPUNIFORMSHADOW_H
#define MH3U_GAME_UAPPUNIFORMSHADOW_H

#include "game/uUniformShadow.h"

/* uAppUniformShadow: 0xD0 bytes, parent uUniformShadow. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uAppUniformShadow {
    uUniformShadow base; /* 0x000 */
} uAppUniformShadow;
typedef char uAppUniformShadow_size_check[sizeof(uAppUniformShadow) == 0xD0 ? 1 : -1];

#endif
