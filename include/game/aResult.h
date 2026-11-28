#ifndef MH3U_GAME_ARESULT_H
#define MH3U_GAME_ARESULT_H

#include "game/aAppAreaBase.h"

/* aResult: 0x28 bytes, parent aAppAreaBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct aResult {
    aAppAreaBase base; /* 0x000 */
    u8 unk_020[0x8];
} aResult;
typedef char aResult_size_check[sizeof(aResult) == 0x28 ? 1 : -1];

#endif
