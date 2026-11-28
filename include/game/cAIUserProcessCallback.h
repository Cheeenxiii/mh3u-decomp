#ifndef MH3U_GAME_CAIUSERPROCESSCALLBACK_H
#define MH3U_GAME_CAIUSERPROCESSCALLBACK_H

#include "game/cAIUserProcess.h"

/* cAIUserProcessCallback: 0x20 bytes, parent cAIUserProcess. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cAIUserProcessCallback {
    cAIUserProcess base; /* 0x000 */
    u8 unk_018[0x8];
} cAIUserProcessCallback;
typedef char cAIUserProcessCallback_size_check[sizeof(cAIUserProcessCallback) == 0x20 ? 1 : -1];

#endif
