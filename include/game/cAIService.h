#ifndef MH3U_GAME_CAISERVICE_H
#define MH3U_GAME_CAISERVICE_H

#include "game/cAIObject.h"

/* cAIService: 0x24 bytes, parent cAIObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cAIService {
    cAIObject base; /* 0x000 */
    u8 unk_004[0x20];
} cAIService;
typedef char cAIService_size_check[sizeof(cAIService) == 0x24 ? 1 : -1];

#endif
