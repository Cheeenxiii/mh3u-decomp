#ifndef MH3U_GAME_UEFFECTCONTROL_H
#define MH3U_GAME_UEFFECTCONTROL_H

#include "game/uEffect.h"

/* uEffectControl: 0x350 bytes, parent uEffect. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEffectControl {
    uEffect base; /* 0x000 */
    u8 unk_210[0x140];
} uEffectControl;
typedef char uEffectControl_size_check[sizeof(uEffectControl) == 0x350 ? 1 : -1];

#endif
