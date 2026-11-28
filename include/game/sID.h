#ifndef MH3U_GAME_SID_H
#define MH3U_GAME_SID_H

#include "game/sAppSystemBase.h"

/* sID: 0x3F0 bytes, parent sAppSystemBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sID {
    sAppSystemBase base; /* 0x000 */
    u8 unk_014[0x3DC];
} sID;
typedef char sID_size_check[sizeof(sID) == 0x3F0 ? 1 : -1];

#endif
