#ifndef MH3U_GAME_SHITLAND_H
#define MH3U_GAME_SHITLAND_H

#include "game/sAppSystemBase.h"

/* sHitLand: 0xDC0 bytes, parent sAppSystemBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sHitLand {
    sAppSystemBase base; /* 0x000 */
    u8 unk_014[0xDAC];
} sHitLand;
typedef char sHitLand_size_check[sizeof(sHitLand) == 0xDC0 ? 1 : -1];

#endif
