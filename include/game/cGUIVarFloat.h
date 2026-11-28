#ifndef MH3U_GAME_CGUIVARFLOAT_H
#define MH3U_GAME_CGUIVARFLOAT_H

#include "game/cGUIVariable.h"

/* cGUIVarFloat: 0x18 bytes, parent cGUIVariable. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cGUIVarFloat {
    cGUIVariable base; /* 0x000 */
    u8 unk_00C[0xC];
} cGUIVarFloat;
typedef char cGUIVarFloat_size_check[sizeof(cGUIVarFloat) == 0x18 ? 1 : -1];

#endif
