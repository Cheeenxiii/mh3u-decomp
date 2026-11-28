#ifndef MH3U_GAME_SRESULT_H
#define MH3U_GAME_SRESULT_H

#include "game/sAppSystemBase.h"

/* sResult: 0x36D0 bytes, parent sAppSystemBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sResult {
    sAppSystemBase base; /* 0x000 */
    u8 unk_014[0x36BC];
} sResult;
typedef char sResult_size_check[sizeof(sResult) == 0x36D0 ? 1 : -1];

#endif
