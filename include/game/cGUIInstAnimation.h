#ifndef MH3U_GAME_CGUIINSTANIMATION_H
#define MH3U_GAME_CGUIINSTANIMATION_H

#include "game/cGUIInstNull.h"

/* cGUIInstAnimation: 0x100 bytes, parent cGUIInstNull. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct cGUIInstAnimation {
    cGUIInstNull base; /* 0x000 */
    f32 field_0E0; /* 0x0E0 n=3 */
    s32 field_0E4; /* 0x0E4 n=5 */
    f32 Speed; /* 0x0E8 */
    u8 unk_0EC[0x8];
    s32 field_0F4; /* 0x0F4 n=1 */
    void *field_0F8; /* 0x0F8 n=11 */
    s32 field_0FC; /* 0x0FC n=1 */
} cGUIInstAnimation;
typedef char cGUIInstAnimation_size_check[sizeof(cGUIInstAnimation) == 0x100 ? 1 : -1];

#endif
