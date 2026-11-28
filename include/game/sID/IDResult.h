#ifndef MH3U_GAME_SID_IDRESULT_H
#define MH3U_GAME_SID_IDRESULT_H

#include "game/sID/IDBase.h"

/* sID::IDResult: 0x58 bytes, parent sID::IDBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sID_IDResult {
    sID_IDBase base; /* 0x000 */
} sID_IDResult;
typedef char sID_IDResult_size_check[sizeof(sID_IDResult) == 0x58 ? 1 : -1];

#endif
