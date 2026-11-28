#ifndef MH3U_GAME_CGUIINSTNULL_H
#define MH3U_GAME_CGUIINSTNULL_H

#include "game/cGUIInstance.h"

/* cGUIInstNull: 0xE0 bytes, parent cGUIInstance. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cGUIInstNull {
    cGUIInstance base; /* 0x000 */
    u8 unk_090[0x50];
} cGUIInstNull;
typedef char cGUIInstNull_size_check[sizeof(cGUIInstNull) == 0xE0 ? 1 : -1];

#endif
