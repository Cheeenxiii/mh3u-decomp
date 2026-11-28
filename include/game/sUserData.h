#ifndef MH3U_GAME_SUSERDATA_H
#define MH3U_GAME_SUSERDATA_H

#include "game/sAppSystemBase.h"

/* sUserData: 0x85E0 bytes, parent sAppSystemBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sUserData {
    sAppSystemBase base; /* 0x000 */
    u8 unk_014[0x85CC];
} sUserData;
typedef char sUserData_size_check[sizeof(sUserData) == 0x85E0 ? 1 : -1];

#endif
