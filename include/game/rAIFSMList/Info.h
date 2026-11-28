#ifndef MH3U_GAME_RAIFSMLIST_INFO_H
#define MH3U_GAME_RAIFSMLIST_INFO_H

#include "mt/MtObject.h"

/* rAIFSMList::Info: 0x10 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rAIFSMList_Info {
    MtObject base; /* 0x000 */
    char * mName; /* 0x004 */
    u32 mAttribute; /* 0x008 */
    void * mpFSM; /* 0x00C */
} rAIFSMList_Info;
typedef char rAIFSMList_Info_size_check[sizeof(rAIFSMList_Info) == 0x10 ? 1 : -1];

#endif
