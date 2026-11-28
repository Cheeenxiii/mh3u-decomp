#ifndef MH3U_GAME_CAITASKJOBPRIMLIST_H
#define MH3U_GAME_CAITASKJOBPRIMLIST_H

#include "game/cAIObject.h"

/* cAITaskJobPrimList: 0xC bytes, parent cAIObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cAITaskJobPrimList {
    cAIObject base; /* 0x000 */
    u8 unk_004[0x8];
} cAITaskJobPrimList;
typedef char cAITaskJobPrimList_size_check[sizeof(cAITaskJobPrimList) == 0xC ? 1 : -1];

#endif
