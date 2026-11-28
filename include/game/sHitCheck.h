#ifndef MH3U_GAME_SHITCHECK_H
#define MH3U_GAME_SHITCHECK_H

#include "game/sAppSystemBase.h"

/* sHitCheck: 0x30 bytes, parent sAppSystemBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sHitCheck {
    sAppSystemBase base; /* 0x000 */
    u8 unk_014[0x1C];
} sHitCheck;
typedef char sHitCheck_size_check[sizeof(sHitCheck) == 0x30 ? 1 : -1];

#endif
