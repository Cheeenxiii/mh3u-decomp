#ifndef MH3U_GAME_RSTAGEDATA_H
#define MH3U_GAME_RSTAGEDATA_H

#include "game/cResource.h"

/* rStageData: 0xC8 bytes, parent cResource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rStageData {
    cResource base; /* 0x000 */
    u8 unk_060[0x68];
} rStageData;
typedef char rStageData_size_check[sizeof(rStageData) == 0xC8 ? 1 : -1];

#endif
