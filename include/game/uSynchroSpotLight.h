#ifndef MH3U_GAME_USYNCHROSPOTLIGHT_H
#define MH3U_GAME_USYNCHROSPOTLIGHT_H

#include "game/uSpotLight.h"

/* uSynchroSpotLight: 0x240 bytes, parent uSpotLight. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uSynchroSpotLight {
    uSpotLight base; /* 0x000 */
    u8 unk_1E0[0x60];
} uSynchroSpotLight;
typedef char uSynchroSpotLight_size_check[sizeof(uSynchroSpotLight) == 0x240 ? 1 : -1];

#endif
