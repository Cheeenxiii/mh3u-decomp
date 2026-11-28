#ifndef MH3U_GAME_RQUESTDATA_H
#define MH3U_GAME_RQUESTDATA_H

#include "game/cResource.h"

/* rQuestData: 0x930 bytes, parent cResource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rQuestData {
    cResource base; /* 0x000 */
    u8 unk_060[0x8D0];
} rQuestData;
typedef char rQuestData_size_check[sizeof(rQuestData) == 0x930 ? 1 : -1];

#endif
