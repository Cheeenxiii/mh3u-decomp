#ifndef MH3U_GAME_CAISVUSERPROCESS_H
#define MH3U_GAME_CAISVUSERPROCESS_H

#include "game/cAIService.h"

/* cAISvUserProcess: 0x34 bytes, parent cAIService. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cAISvUserProcess {
    cAIService base; /* 0x000 */
    u8 unk_024[0x10];
} cAISvUserProcess;
typedef char cAISvUserProcess_size_check[sizeof(cAISvUserProcess) == 0x34 ? 1 : -1];

#endif
