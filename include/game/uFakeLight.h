#ifndef MH3U_GAME_UFAKELIGHT_H
#define MH3U_GAME_UFAKELIGHT_H

#include "game/uBaseModel.h"

/* uFakeLight: 0x1F8 bytes, parent uBaseModel. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uFakeLight {
    uBaseModel base; /* 0x000 */
    u8 unk_1E8[0x10];
} uFakeLight;
typedef char uFakeLight_size_check[sizeof(uFakeLight) == 0x1F8 ? 1 : -1];

#endif
