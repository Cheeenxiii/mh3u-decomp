#ifndef MH3U_GAME_USYNCHROPOINTLIGHT_H
#define MH3U_GAME_USYNCHROPOINTLIGHT_H

#include "game/uPointLight.h"

/* uSynchroPointLight: 0x200 bytes, parent uPointLight. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uSynchroPointLight {
    uPointLight base; /* 0x000 */
    u8 unk_1A0[0x60];
} uSynchroPointLight;
typedef char uSynchroPointLight_size_check[sizeof(uSynchroPointLight) == 0x200 ? 1 : -1];

#endif
