#ifndef MH3U_GAME_RQUESTLIST_RQUESTNO_H
#define MH3U_GAME_RQUESTLIST_RQUESTNO_H

#include "mt/MtObject.h"

/* rQuestList::rQuestNo: 0x8 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rQuestList_rQuestNo {
    MtObject base; /* 0x000 */
    u32 quest_no; /* 0x004 */
} rQuestList_rQuestNo;
typedef char rQuestList_rQuestNo_size_check[sizeof(rQuestList_rQuestNo) == 0x8 ? 1 : -1];

#endif
