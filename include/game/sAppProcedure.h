#ifndef MH3U_GAME_SAPPPROCEDURE_H
#define MH3U_GAME_SAPPPROCEDURE_H

#include "game/sAppSystemBase.h"

/* sAppProcedure: 0xF7C bytes, parent sAppSystemBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sAppProcedure {
    sAppSystemBase base; /* 0x000 */
    u8 unk_014[0xF68];
} sAppProcedure;
typedef char sAppProcedure_size_check[sizeof(sAppProcedure) == 0xF7C ? 1 : -1];

#endif
