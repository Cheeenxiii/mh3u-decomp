#ifndef MH3U_GAME_CAIFSMLINK_H
#define MH3U_GAME_CAIFSMLINK_H

#include "game/cAIResource.h"

/* cAIFSMLink: 0x14 bytes, parent cAIResource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cAIFSMLink {
    cAIResource base; /* 0x000 */
    char * mName; /* 0x004 */
    u32 mDestinationNodeId; /* 0x008 */
    u8 mExistCondition; /* 0x00C */
    u8 unk_00D[0x3];
    u32 mConditionId; /* 0x010 */
} cAIFSMLink;
typedef char cAIFSMLink_size_check[sizeof(cAIFSMLink) == 0x14 ? 1 : -1];

#endif
