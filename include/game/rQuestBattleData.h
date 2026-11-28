#ifndef MH3U_GAME_RQUESTBATTLEDATA_H
#define MH3U_GAME_RQUESTBATTLEDATA_H

#include "game/cResource.h"

/* rQuestBattleData: 0x88 bytes, parent cResource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rQuestBattleData {
    cResource base; /* 0x000 */
    u8 unk_060[0x28];
} rQuestBattleData;
typedef char rQuestBattleData_size_check[sizeof(rQuestBattleData) == 0x88 ? 1 : -1];

#endif
