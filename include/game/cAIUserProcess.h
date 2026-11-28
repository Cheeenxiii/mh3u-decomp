#ifndef MH3U_GAME_CAIUSERPROCESS_H
#define MH3U_GAME_CAIUSERPROCESS_H

#include "game/cAIObject.h"

/* cAIUserProcess: 0x18 bytes, parent cAIObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cAIUserProcess {
    cAIObject base; /* 0x000 */
    char * mName; /* 0x004 */
    u8 unk_008[0x10];
} cAIUserProcess;
typedef char cAIUserProcess_size_check[sizeof(cAIUserProcess) == 0x18 ? 1 : -1];

#endif
