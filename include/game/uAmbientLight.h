#ifndef MH3U_GAME_UAMBIENTLIGHT_H
#define MH3U_GAME_UAMBIENTLIGHT_H

#include "game/uLight.h"

/* uAmbientLight: 0xE8 bytes, parent uLight. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uAmbientLight {
    uLight base; /* 0x000 */
    f32 mEnvMapAtten; /* 0x0E0 */
    u8 unk_0E4[0x4];
} uAmbientLight;
typedef char uAmbientLight_size_check[sizeof(uAmbientLight) == 0xE8 ? 1 : -1];

#endif
