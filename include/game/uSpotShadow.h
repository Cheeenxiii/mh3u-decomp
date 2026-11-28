#ifndef MH3U_GAME_USPOTSHADOW_H
#define MH3U_GAME_USPOTSHADOW_H

#include "game/uShadow.h"

/* uSpotShadow: 0xF0 bytes, parent uShadow. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uSpotShadow {
    uShadow base; /* 0x000 */
    MtVector3 mLightPos; /* 0x0C0 */
    MtVector3 mLightDir; /* 0x0D0 */
    f32 mLightCone; /* 0x0E0 */
    f32 mLightSpread; /* 0x0E4 */
    u8 unk_0E8[0x8];
} uSpotShadow;
typedef char uSpotShadow_size_check[sizeof(uSpotShadow) == 0xF0 ? 1 : -1];

#endif
