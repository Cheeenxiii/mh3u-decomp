#ifndef MH3U_GAME_SQUESTBAITENEMY_H
#define MH3U_GAME_SQUESTBAITENEMY_H

#include "game/sAppSystemBase.h"

/* sQuestBaitEnemy: 0xA8 bytes, parent sAppSystemBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sQuestBaitEnemy {
    sAppSystemBase base; /* 0x000 */
    u8 unk_014[0x94];
} sQuestBaitEnemy;
typedef char sQuestBaitEnemy_size_check[sizeof(sQuestBaitEnemy) == 0xA8 ? 1 : -1];

#endif
