#ifndef MH3U_GAME_CGUIOBJ2D_H
#define MH3U_GAME_CGUIOBJ2D_H

#include "game/cGUIObject.h"

/* cGUIObj2D: 0xC0 bytes, parent cGUIObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cGUIObj2D {
    cGUIObject base; /* 0x000 */
    u8 unk_098[0x28];
} cGUIObj2D;
typedef char cGUIObj2D_size_check[sizeof(cGUIObj2D) == 0xC0 ? 1 : -1];

#endif
