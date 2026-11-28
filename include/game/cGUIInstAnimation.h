#ifndef MH3U_GAME_CGUIINSTANIMATION_H
#define MH3U_GAME_CGUIINSTANIMATION_H

#include "game/cGUIInstNull.h"

/* cGUIInstAnimation: 0x100 bytes, parent cGUIInstNull. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cGUIInstAnimation {
    cGUIInstNull base; /* 0x000 */
    u8 unk_0E0[0x8];
    f32 Speed; /* 0x0E8 */
    u8 unk_0EC[0x14];
} cGUIInstAnimation;
typedef char cGUIInstAnimation_size_check[sizeof(cGUIInstAnimation) == 0x100 ? 1 : -1];

#endif
