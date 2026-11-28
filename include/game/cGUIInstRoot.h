#ifndef MH3U_GAME_CGUIINSTROOT_H
#define MH3U_GAME_CGUIINSTROOT_H

#include "game/cGUIInstance.h"

/* cGUIInstRoot: 0x90 bytes, parent cGUIInstance. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cGUIInstRoot {
    cGUIInstance base; /* 0x000 */
} cGUIInstRoot;
typedef char cGUIInstRoot_size_check[sizeof(cGUIInstRoot) == 0x90 ? 1 : -1];

#endif
