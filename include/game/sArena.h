#ifndef MH3U_GAME_SARENA_H
#define MH3U_GAME_SARENA_H

#include "game/sAppSystemBase.h"

/* sArena: 0x548 bytes, parent sAppSystemBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sArena {
    sAppSystemBase base; /* 0x000 */
    u8 unk_014[0x534];
} sArena;
typedef char sArena_size_check[sizeof(sArena) == 0x548 ? 1 : -1];

#endif
