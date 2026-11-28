#ifndef MH3U_GAME_UIDSTUDIORANKING_H
#define MH3U_GAME_UIDSTUDIORANKING_H

#include "game/uIDStudio.h"

/* uIDStudioRanking: 0x1040 bytes, parent uIDStudio. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDStudioRanking {
    uIDStudio base; /* 0x000 */
    u8 unk_1E8[0xE58];
} uIDStudioRanking;
typedef char uIDStudioRanking_size_check[sizeof(uIDStudioRanking) == 0x1040 ? 1 : -1];

#endif
