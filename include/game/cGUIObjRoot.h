#ifndef MH3U_GAME_CGUIOBJROOT_H
#define MH3U_GAME_CGUIOBJROOT_H

#include "game/cGUIObject.h"

/* cGUIObjRoot: 0xB8 bytes, parent cGUIObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cGUIObjRoot {
    cGUIObject base; /* 0x000 */
    u8 unk_098[0x20];
} cGUIObjRoot;
typedef char cGUIObjRoot_size_check[sizeof(cGUIObjRoot) == 0xB8 ? 1 : -1];

#endif
