#ifndef MH3U_GAME_CGUIINSTTEXT_H
#define MH3U_GAME_CGUIINSTTEXT_H

#include "game/cGUIInstMessage.h"

/* cGUIInstText: 0x138 bytes, parent cGUIInstMessage. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cGUIInstText {
    cGUIInstMessage base; /* 0x000 */
    u8 unk_118[0x20];
} cGUIInstText;
typedef char cGUIInstText_size_check[sizeof(cGUIInstText) == 0x138 ? 1 : -1];

#endif
