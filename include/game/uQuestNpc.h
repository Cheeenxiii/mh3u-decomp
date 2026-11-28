#ifndef MH3U_GAME_UQUESTNPC_H
#define MH3U_GAME_UQUESTNPC_H

#include "game/uCharacter.h"

/* uQuestNpc: 0xE08 bytes, parent uCharacter. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uQuestNpc {
    uCharacter base; /* 0x000 */
    u8 unk_D60[0xA8];
} uQuestNpc;
typedef char uQuestNpc_size_check[sizeof(uQuestNpc) == 0xE08 ? 1 : -1];

#endif
