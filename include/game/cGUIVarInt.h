#ifndef MH3U_GAME_CGUIVARINT_H
#define MH3U_GAME_CGUIVARINT_H

#include "game/cGUIVariable.h"

/* cGUIVarInt: 0x18 bytes, parent cGUIVariable. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cGUIVarInt {
    cGUIVariable base; /* 0x000 */
    u8 unk_00C[0xC];
} cGUIVarInt;
typedef char cGUIVarInt_size_check[sizeof(cGUIVarInt) == 0x18 ? 1 : -1];

#endif
