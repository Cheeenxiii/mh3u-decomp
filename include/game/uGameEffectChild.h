#ifndef MH3U_GAME_UGAMEEFFECTCHILD_H
#define MH3U_GAME_UGAMEEFFECTCHILD_H

#include "game/uEffect.h"

/* uGameEffectChild: 0x220 bytes, parent uEffect. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uGameEffectChild {
    uEffect base; /* 0x000 */
    u8 unk_210[0x10];
} uGameEffectChild;
typedef char uGameEffectChild_size_check[sizeof(uGameEffectChild) == 0x220 ? 1 : -1];

#endif
