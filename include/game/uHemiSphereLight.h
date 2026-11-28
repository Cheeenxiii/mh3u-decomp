#ifndef MH3U_GAME_UHEMISPHERELIGHT_H
#define MH3U_GAME_UHEMISPHERELIGHT_H

#include "game/uLight.h"

/* uHemiSphereLight: 0x130 bytes, parent uLight. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uHemiSphereLight {
    uLight base; /* 0x000 */
    MtVector3 mRevColor; /* 0x0E0 */
    MtVector3 mDir; /* 0x0F0 */
    u8 unk_100[0x30];
} uHemiSphereLight;
typedef char uHemiSphereLight_size_check[sizeof(uHemiSphereLight) == 0x130 ? 1 : -1];

#endif
