#ifndef MH3U_GAME_SQUESTNPC_H
#define MH3U_GAME_SQUESTNPC_H

#include "game/sAppSystemBase.h"

/* sQuestNpc: 0x28 bytes, parent sAppSystemBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sQuestNpc {
    sAppSystemBase base; /* 0x000 */
    u8 unk_014[0x14];
} sQuestNpc;
typedef char sQuestNpc_size_check[sizeof(sQuestNpc) == 0x28 ? 1 : -1];

#endif
