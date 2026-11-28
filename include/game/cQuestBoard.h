#ifndef MH3U_GAME_CQUESTBOARD_H
#define MH3U_GAME_CQUESTBOARD_H

#include "mt/MtObject.h"

/* cQuestBoard: 0x4EF8 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cQuestBoard {
    MtObject base; /* 0x000 */
    u8 unk_004[0x4EF4];
} cQuestBoard;
typedef char cQuestBoard_size_check[sizeof(cQuestBoard) == 0x4EF8 ? 1 : -1];

#endif
