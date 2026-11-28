#ifndef MH3U_GAME_SAINPC_H
#define MH3U_GAME_SAINPC_H

#include "game/sAppSystemBase.h"

/* sAinpc: 0x68 bytes, parent sAppSystemBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sAinpc {
    sAppSystemBase base; /* 0x000 */
    u8 unk_014[0x54];
} sAinpc;
typedef char sAinpc_size_check[sizeof(sAinpc) == 0x68 ? 1 : -1];

#endif
