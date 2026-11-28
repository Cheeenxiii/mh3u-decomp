#ifndef MH3U_GAME_SLIGHT_H
#define MH3U_GAME_SLIGHT_H

#include "game/sAppSystemBase.h"

/* sLight: 0x1F0 bytes, parent sAppSystemBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sLight {
    sAppSystemBase base; /* 0x000 */
    u8 unk_014[0x1DC];
} sLight;
typedef char sLight_size_check[sizeof(sLight) == 0x1F0 ? 1 : -1];

#endif
