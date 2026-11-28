#ifndef MH3U_GAME_CGUIINSTANIMCONTROL_H
#define MH3U_GAME_CGUIINSTANIMCONTROL_H

#include "game/cGUIInstAnimVariable.h"

/* cGUIInstAnimControl: 0x120 bytes, parent cGUIInstAnimVariable. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cGUIInstAnimControl {
    cGUIInstAnimVariable base; /* 0x000 */
    u8 unk_108[0x8];
    u8 UseSequence; /* 0x110 */
    u8 unk_111[0xF];
} cGUIInstAnimControl;
typedef char cGUIInstAnimControl_size_check[sizeof(cGUIInstAnimControl) == 0x120 ? 1 : -1];

#endif
