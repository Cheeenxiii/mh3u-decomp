#ifndef MH3U_GAME_CGUIOBJMESSAGE_H
#define MH3U_GAME_CGUIOBJMESSAGE_H

#include "game/cGUIObj2D.h"

/* cGUIObjMessage: 0xF8 bytes, parent cGUIObj2D. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cGUIObjMessage {
    cGUIObj2D base; /* 0x000 */
    u8 unk_0C0[0x38];
} cGUIObjMessage;
typedef char cGUIObjMessage_size_check[sizeof(cGUIObjMessage) == 0xF8 ? 1 : -1];

#endif
