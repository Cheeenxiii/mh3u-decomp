#ifndef MH3U_GAME_CGUIINSTANIMVARIABLE_H
#define MH3U_GAME_CGUIINSTANIMVARIABLE_H

#include "game/cGUIInstAnimation.h"

/* cGUIInstAnimVariable: 0x108 bytes, parent cGUIInstAnimation. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cGUIInstAnimVariable {
    cGUIInstAnimation base; /* 0x000 */
    u8 unk_100[0x8];
} cGUIInstAnimVariable;
typedef char cGUIInstAnimVariable_size_check[sizeof(cGUIInstAnimVariable) == 0x108 ? 1 : -1];

#endif
