#ifndef MH3U_GAME_SFREEQUEST_H
#define MH3U_GAME_SFREEQUEST_H

#include "game/sAppSystemBase.h"

/* sFreeQuest: 0x86D0 bytes, parent sAppSystemBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sFreeQuest {
    sAppSystemBase base; /* 0x000 */
    u8 unk_014[0x86BC];
} sFreeQuest;
typedef char sFreeQuest_size_check[sizeof(sFreeQuest) == 0x86D0 ? 1 : -1];

#endif
