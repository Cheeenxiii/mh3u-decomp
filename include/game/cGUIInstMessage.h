#ifndef MH3U_GAME_CGUIINSTMESSAGE_H
#define MH3U_GAME_CGUIINSTMESSAGE_H

#include "game/cGUIInstNull.h"

/* cGUIInstMessage: 0x118 bytes, parent cGUIInstNull. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cGUIInstMessage {
    cGUIInstNull base; /* 0x000 */
    u8 unk_0E0[0x38];
} cGUIInstMessage;
typedef char cGUIInstMessage_size_check[sizeof(cGUIInstMessage) == 0x118 ? 1 : -1];

#endif
