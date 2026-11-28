#ifndef MH3U_GAME_CAIFSMNODEPROCESS_H
#define MH3U_GAME_CAIFSMNODEPROCESS_H

#include "game/cAIUserProcessReference.h"

/* cAIFSMNodeProcess: 0x28 bytes, parent cAIUserProcessReference. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cAIFSMNodeProcess {
    cAIUserProcessReference base; /* 0x000 */
    void * mpParameter; /* 0x00C */
    u8 unk_010[0x18];
} cAIFSMNodeProcess;
typedef char cAIFSMNodeProcess_size_check[sizeof(cAIFSMNodeProcess) == 0x28 ? 1 : -1];

#endif
