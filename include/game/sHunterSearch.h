#ifndef MH3U_GAME_SHUNTERSEARCH_H
#define MH3U_GAME_SHUNTERSEARCH_H

#include "game/sAppSystemBase.h"

/* sHunterSearch: 0x1B80 bytes, parent sAppSystemBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sHunterSearch {
    sAppSystemBase base; /* 0x000 */
    u8 unk_014[0x1B6C];
} sHunterSearch;
typedef char sHunterSearch_size_check[sizeof(sHunterSearch) == 0x1B80 ? 1 : -1];

#endif
