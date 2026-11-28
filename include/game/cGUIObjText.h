#ifndef MH3U_GAME_CGUIOBJTEXT_H
#define MH3U_GAME_CGUIOBJTEXT_H

#include "game/cGUIObjMessage.h"

/* cGUIObjText: 0x118 bytes, parent cGUIObjMessage. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cGUIObjText {
    cGUIObjMessage base; /* 0x000 */
    u8 unk_0F8[0x20];
} cGUIObjText;
typedef char cGUIObjText_size_check[sizeof(cGUIObjText) == 0x118 ? 1 : -1];

#endif
