#ifndef MH3U_GAME_SGUI_H
#define MH3U_GAME_SGUI_H

#include "game/cSystem.h"

/* sGUI: 0xB0 bytes, parent cSystem. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sGUI {
    cSystem base; /* 0x000 */
    u8 unk_014[0x40];
    u32 EnableRubySpace; /* 0x054 */
    u8 unk_058[0x58];
} sGUI;
typedef char sGUI_size_check[sizeof(sGUI) == 0xB0 ? 1 : -1];

#endif
